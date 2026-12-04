#include<str-lib.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
int x;
int y;
char c[21];
char a[21];
accept_string_input("Enter a string: ",c,21);
accept_string_input("Enter a string: ",a,21);
x=str_words_count(c);
y=str_words_count(a);
printf("word1:%d\n",x);
printf("word2:%d\n",y);
wait("Done");
return 0;
}
