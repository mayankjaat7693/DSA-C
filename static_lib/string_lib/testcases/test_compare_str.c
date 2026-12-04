#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
int x;
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
x=str_compare(c,a);
if(x==0)
{
printf("%s and %s are equal\n",c,a);
}else if(x<0)
{
printf("%s is less than %s\n",c,a);
}else 
{
printf("%s is greater than %s\n",c,a);
}
wait("Done");
return 0;
}
