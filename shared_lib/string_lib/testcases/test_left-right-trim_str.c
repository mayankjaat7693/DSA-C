#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
char c[2185];
char a[2178];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
str_left_trim(c);
str_right_trim(a);
printf("left trim:(%s)\n",c);
printf("right trim:(%s)\n",a);
wait("Done");
return 0;
}
