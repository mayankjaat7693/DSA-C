#include<io-lib.h>
#include<stdio.h>
int main()
{
char x[21];
accept_string_input("Enter number :  ",x,21);
printf("%s\n",x);
wait("Done");
return 0;
}
