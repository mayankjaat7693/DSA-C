#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
//accept_string_input("Enter a string: ",a,21);
if(str_pollindrome(c))
{
printf("%s is pollindrome\n",c);
}
else 
{
printf("%s is not pollindrome\n",c);
}
wait("Done");
return 0;
}
