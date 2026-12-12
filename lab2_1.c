// Program using system calls
//fork(), getpid( ), getppid( )

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
int main ()
{
int pid,p1,p2;
pid=fork();       //create the child
if(pid==-1)       // check for error
{
printf("\n Error in creation:");
exit(-1);   //exit - unsuccessful
}
if (pid!=0)
{
printf("Parent process");
p1=getpid(); //get the process id
printf("\n parent process is :% d",p1);
}
else
{
printf("\n Child process\n");
p2=getpid();
printf("\n child process is :% d",p2);
//get the parent process id
printf("\n the parent id is %d", getppid( ));
}
}
