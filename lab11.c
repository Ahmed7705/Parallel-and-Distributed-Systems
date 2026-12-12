/*implementation of Bully algorithm */
#include<stdio.h>
typedef struct process    /*define the process in structure*/
{
   int id;
   int crash;
}process;
process P[10];
int total,coordinator;
int highest()            /*find the coordinator*/
{
   int max=0,i,loc;

  for(i=1;i<=total;i++)
  {
     if(P[i].id>max) // the higher process - coordinator
     {
       if(P[i].crash==0)
       {
        max=P[i].id;
        loc=i;
       }
     }

    }
    return(loc);
}

void election(int newco)
/*election message and find new coordinator*/
{
 int i,j,new;
  int total1=0;
 for(j=1;j<=total;j++)
  if(P[j].crash!=1)
             total1++;
// if coordinator crashed, other process start election
         while(newco<=total1)
 {
  for(i=newco+1;i<=total;i++)
      if(P[newco].id< P[i].id)
         printf("\n Election message sent to Process %d by process %d",i,newco);
     printf("\n");
// receive the ok message as reply
     for(i=newco+1;i<=total;i++)
      if(P[i].crash==0 && P[newco].id< P[i].id )
          printf("\n OK message received from Process %d",i);
    else if(P[i].crash=1 && P[newco].id< P[i].id)
              printf("\n Process %d is not responding..",i);
              newco=newco+1;
     if(newco<=total1)
                printf("\n process %d is taking over..",newco);
  }

// process with higher order is new coordinator
coordinator=newco-1;
   printf("\n New elected coordinator is Process %d",coordinator);
}

void Crash() /*crash */
{
 int no,i,newco;
 printf("\n Enter the Process Number of the Process to be crashed: ");
    scanf("%d",&no);
 P[no].crash=1;
    printf("\n Process %d has crashed.. ",no);
  for(i=1;i<=total;i++)
   {
    if(P[i].crash==0)
        printf("\n Process %d is active",i);
     else
        printf("\n Process %d is Inactive",i);
   }
   if(no==coordinator)
     {
          printf("\n Enter a process number which should start the election: ");
          scanf("%d",&newco);
   election(newco);
   }
}

void Bully() /*Bully algorithm function */
{
 int op;
 coordinator=highest();
 printf("\n Process %d is the Coordinator...",coordinator);
 do{
  printf("\n 1.Crash n 2.Exit ");
         printf("\n Enter your choice: ");
         scanf("%d",&op);
        switch(op)
       {
          case 1: Crash();
                break;
      case 2:
              break;
       }
     }while(op!=2);
}

int main()
{
    int i,id;
 int ch;
 printf("\n Enter Number of Processes: ");
 scanf("%d",&total);
  printf("\nEnter the id for the processes from low priority to high priority\n");
    for(i=1;i<=total;i++)
   {
       printf("Enter id for Process %d: ",i);
       scanf("%d",&id);
       P[i].id=id;
       P[i].crash=0;
   }
  Bully();
 return 0;
}
