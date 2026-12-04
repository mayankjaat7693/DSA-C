#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
char c[29999];
char a[21];
accept_string_input("Enter a string: ",c,29999);
//accept_string_input("Enter a string: ",a,21);
str_trim(c);
printf("trim:(%s)\n",c);
str_trim(c);
printf("mid: %s\n",c);
wait("Done");
return 0;
}
