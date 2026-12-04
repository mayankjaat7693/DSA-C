#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
str_concatenate(c,a);
printf("concatenate:%s\n",c);
wait("Done");
return 0;
}
