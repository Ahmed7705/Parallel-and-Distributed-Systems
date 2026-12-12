// sample C program
#include <stdio.h>

int main ()
{
int x, n;
printf("Enter an Integer: "); //get the number
scanf("%d",&n);
printf("The list of all positive odd integers less than %d:\n",n);
for(x=1;x<n;x++) // use for loop to print all numbers
{
if (x%2 != 0) // check odd number using remainder
printf("%d\n",x);
}
return(0);
}
