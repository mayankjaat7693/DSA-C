// Copy string 
#include<stdio.h>
void copy_string(char *p,char *q)
{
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
char a[21];
char b[21];


printf("Enter a string: ");
scanf("%s",a);
clear_stdin_buffer();
printf("Enter another string: ");
scanf("%s",b);
clear_stdin_buffer();

copy_string(a,b);
printf("%s\n",a);
return 0;
}













