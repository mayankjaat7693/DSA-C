// Reverse string
#include<stdio.h>
void reverse_string(char *p)
{
if(*p=='\0')return;
char *q;
char g;
q=p;
while(*(q+1))++q;
while(p<q)
{
g=*p;
*p=*q;
*q=g;
++p;
--q;
}
}

int main()
{
char a[32];

printf("Enter a string: ");
scanf("%s",a);
while(getchar()!='\n');

reverse_string(a);
printf("%s\n",a);
return 0;
}
