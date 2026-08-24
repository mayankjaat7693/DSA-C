// concatanate string
#include<stdio.h>
void concatanate_string(char *p,char *q)
{
while(*p)p++;
while(*q!='\0')
{
*p=*q;
++p;
++q;
}
*p='\0';
}

void clear_stdin_buffer()
{
while(getchar()!='\n');
}

int main()
{
char a[32];
char b[32];

printf("Enter a string: ");
scanf("%s",a);
clear_stdin_buffer();
printf("Enter a string: ");
scanf("%s",b);
clear_stdin_buffer();

concatanate_string(a,b);
printf("%s\n",a);
return 0;
}
