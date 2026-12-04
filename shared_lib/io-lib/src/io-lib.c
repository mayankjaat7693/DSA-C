#include<io-lib.h>
#include<stdio.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}
int accept_int_input(const char *massage)
{
int x;
if(massage)printf("%s",massage);
scanf("%d",&x);
clear_stdin_buffer();
return x;
}
char accept_char_input(const char *massage)
{
char c;
if(massage)printf("%s",massage);
scanf("%c",&c);
clear_stdin_buffer();
return c;
}
double accept_double_input(const char *massage)
{
double d;
if(massage)printf("%s",massage);
scanf("%lf",&d);
clear_stdin_buffer();
}
void accept_string_input(const char *massage,char *ptr,unsigned int len)
{
char j;
int extract_from_stdin;
if(!ptr)return;
if(massage)printf("%s",massage);
if(len==0)
{
*ptr='\0';
return;
}
j=getchar();
if(j=='\n')
{
*ptr='\0';
return;
}
*ptr=j;
++ptr;
extract_from_stdin=1;
while(extract_from_stdin<len)
{
j=getchar();
if(j=='\n')break;
*ptr=j;
ptr++;
extract_from_stdin++;
}
*ptr='\0';
if(j!='\n')clear_stdin_buffer();
}
void wait(const char *massage)
{
char c;
if(massage)printf("%s,enter press to continue.....",massage);
else printf("enter press to continue.....");
c=getchar();
if(c!='\n')clear_stdin_buffer(); 
}
