#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
int len;
char c[21];
accept_string_input("Enter a string: ",c,21);
len=str_length(c);
printf("length:%d\n",len);
wait("Done");
return 0;
}
