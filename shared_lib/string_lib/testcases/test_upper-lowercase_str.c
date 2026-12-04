#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
str_uppercase(c);
str_lowercase(a);
printf("uppercase:%s\n",c);
printf("lowercase:%s\n",a);
wait("Done");
return 0;
}
