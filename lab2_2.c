// Program using system calls
//excelp(), wait( ), perror()
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
int main()
{
int pid;
printf("\n\n\t\tUNIX system Calls\n\n");
pid=fork();   //create the process
if(pid<0)
{
perror("\nFork Failed-insufficient memory"); // check error
exit(-1);   // exit - unsuccessful
}
else if(pid==0)
{
printf("\nThis is Child Process\n");
// get process id and parent process id
printf("Process id of child process = %d\n",getpid());
printf("process id of parent process = %d\n",getppid());
execlp("/bin/ls","ls",NULL); // give the files in directory
}
else if(pid>0)
{
wait(NULL); // wait system call
printf("\nChild Completed");
printf("\n\nThis is Parent process\n");
printf("process id of Parent process =%d\n",getpid());

execlp( "/bin/date", "date", NULL);   // give the date and time
exit(0);     // exit with success
}
}
