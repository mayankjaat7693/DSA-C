#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
int x,y,z;
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
x=str2int(c);
y=str2int(a);
printf("x:%d\n",x);
printf("y:%d\n",y);
z=x+y;
printf("total of %d and %d is %d\n",x,y,z);
wait("Done");
return 0;
}
