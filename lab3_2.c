//program using files
//copy the file contents to other file
#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>
void main()
{
int fd1,fd2,n;
char source[30],ch[5];
struct stat s,t,w;
fd1=creat("text.txt",0644); // create a new file to copy
printf("Enter the file to be copied\n");
scanf("%s",source); // get the source file - must be in same directory
fd2=open(source,0);
if(fd2==-1) // check the source file availability
{
perror("file doesnot exist"); // print error
exit(-1);
}
while((n=read(fd2,ch,1))>0) // read the source file
write(fd1,ch,n);      // write the destination file
close(fd2);
stat(source,&s);
printf("Source file size=%ld\n",s.st_size);   // get the file size of source
fstat(fd1,&t);
printf("Destination file size =%ld\n",t.st_size); // get the file size of destination
close(fd1);
}
