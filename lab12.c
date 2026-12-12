/*Ring Algorithm for Election*/
#include<stdio.h>
void init();
int totalprocess,cordinator;
int findMax();
void ring(int processNumber);
void crash(int processNumber);

typedef struct process{          /*structure for process*/
 int processID;
 int crashed;
}process;

process processList[10];

int main()
{
 int temp;
 int option;
 init();
 do{
  printf("\nenter the option Below");
  printf("\n1.Crash Process");
  printf("\n2.exit");
  scanf("%d",&option);
  switch(option)
  {
    case 1: printf("\nEnter process you want to crash: ");
      scanf("%d",&temp);
      crash(temp);               // check coordinator crashed
      break;
    case 2:                                  //exit()
      break;
    default:printf("incorrect option");
  }
 }while(option!=2);
 return 0;
}

void init()   /*initialize the process in ring */
{
 int i;
 printf("Enter number of process to want to created: ");
 scanf("%d",&totalprocess);
 for(i=0;i<totalprocess;i++)
 {
  printf("Enter process ID for process-%d: ",i );
  scanf("%d",&processList[i].processID);
 }
 ring(0); // make the ring logically
}

void ring(int processNumber)   /*ring algorithm */
{
 int uncrashed[10],count=-1;
 int i;
 for(i=0;i<totalprocess;i++)
 {
   if(processList[i].crashed==0)     // check for crashed
   {
    count++;
    uncrashed[count]=i;
   }
 }
 if(count==0 && uncrashed[0]==processNumber)
// find new coordinator
 {
  printf("Only one process left so co-ordinator is %d",processNumber);
  cordinator=processNumber;
  return;
 }else if(count ==0 )
 {
  printf("Sorry only process %d is active so co-ordinator is %d",uncrashed[0],uncrashed[0]);
  cordinator=uncrashed[0];
  return;
 }
 else if(count <0)
 {
   printf("Sorry no Process is active");
   cordinator=-1;
 }
 else
 {
   int j=0,k;
   while(uncrashed[j]!=processNumber)
   {
    j++;
   }
   while(j<count)
   {
    k=j+1;
    printf("\nMessage sent to process %d form process %d",uncrashed[j],uncrashed[k]);
    j++;
   }
   if(j==count)
   {
    k=0;
    printf("\nMessage sent to process %d form process %d",uncrashed[j],uncrashed[k]);
   }
   int l=0;
   while(uncrashed[l]!=processNumber)
   {
    l++;
   }
   j=0;
   while(j<l)
   {
    k=j+1;
    printf("\nMessage sent to process %d form process %d",uncrashed[j],uncrashed[k]);
    j++;
   }
    cordinator=findMax();
    printf("\nNew Coordinator is %d",cordinator);
   return;
 }
}

void crash(int processNumber)    /*crash function*/
{
 int i;
 if(cordinator==processNumber)
 {
  processList[processNumber].crashed=1;
  for(i=0;i<totalprocess;i++)
  {
    if(processList[i].crashed==0) // election message
    {
     printf("process %d is initiating selection algorithm",i);
     ring(i);
     break;
    }
  }
  if(i==totalprocess)
  {
    printf("No Process Left");
    cordinator=-1;
  }
 }
 else
 {
  processList[processNumber].crashed=1;
  printf("process %d has crashed",processNumber);
 }
}

int findMax() /*find the max value for coordinator*/
{
 int i,max=0,index=-1;
 for(i=0;i<totalprocess;i++)
 {
  if(processList[i].crashed==0&&processList[i].processID>max)
  {
    max=processList[i].processID;
    index=i;
  }
 }
 return index;
}
