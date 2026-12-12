//Programs using file
//Display the file and directory
#include <dirent.h>
#include <stdio.h>
int main(void)
{
DIR *d;
struct dirent *dir;
d = opendir(".");   // open the current directory
if (d)
{
while ((dir = readdir(d)) != NULL)
{
printf("%s\n", dir->d_name); // print the name of all files
}
closedir(d); // close the directory
}
return(0);
}
