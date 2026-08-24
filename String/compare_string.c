// Compare string  date:13-07-2026
#include<stdio.h>
int compare_string(char *p,char *q)
{
while(*p && *q && *p==*q)
{
++p;
++q;
}
return *p-*q;
}

void clear_stdin_buffer()
{
while(getchar()!='\n');
}

int main()
{
char a[32];
char b[32];
int x;

printf("Enter a string: ");
scanf("%s",a);
clear_stdin_buffer();
printf("Enter a another: ");
scanf("%s",b);
clear_stdin_buffer();

x=compare_string(a,b);
if(x==0)printf("%s and %s are Equal\n",a,b);
else if(x>0)printf("%s is greater than %s\n",a,b);
else
{
printf("%s is less than %s\n",a,b);
}
return 0;
}
