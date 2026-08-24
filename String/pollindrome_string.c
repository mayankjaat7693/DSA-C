// polindrome string  date:13-07-26
#include<stdio.h>
int pollindrome_string(char *p)
{
char *q;
if(*p=='\0')return -1;
q=p;
while(*(q+1))++q;
while(p<q && *p==*q)
{
++p;
--q;
}
return p>=q;
}

int main()
{
char a[32];
int x;

printf("Enter a string: ");
scanf("%s",a);
while(getchar()!='\n');

x=pollindrome_string(a);
if(x>0)printf("%s is pollindrome\n",a);
else printf("%s is not pollindrome\n",a);
return 0;
}
