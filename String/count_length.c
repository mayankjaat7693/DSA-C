// lenght of string 
#include<stdio.h>
int get_lenght(char *p)
{
int lenght=0;
if(*p=='\0')return lenght;
while(*p)
{
lenght++;
p++;
}
return lenght;
}

void clear_stdin_buffer()
{
while(!getchar());
}

int main()
{
char x[101]; 
int count;
int i;

printf("Enter a string: ");
scanf("%s",x);
clear_stdin_buffer();

count=get_lenght(x);
printf("Lenght: %d\n",count);

return 0;
}













