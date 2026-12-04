#include<str-lib.h>
#include<stdio.h>
#include<string.h> 
int str_length(char *p)
{
int len=0;
while(*p!='\0')
{
len++;
p++;
}
return len;
}
void str_copy(char *p,char *q)
{
while(*q!='\0')
{
*p=*q;
++p;
++q;
}
*p='\0';
return;
}
void str_concatenate(char *p,char *q)
{
while(*p!='\0')++p;
while(*q!='\0')
{
*p=*q;
p++;
q++;
}
*p='\0';
return;
}
void str_reverse(char *p)
{
char g;
char *q;
if(*p=='\0')return;
q=p;
while(*(q+1))++q;
while(p<q)
{
g=*q;
*q=*p;
*p=g;
++p;
--q;
}
return;
}
int str_pollindrome(char *p)
{
char *q;
if(*p=='\0')return 0;
q=p;
while(*(q+1))++q;
while( p<q && *p==*q )
{
++p;
--q;
}
return p>=q;
}
int str_compare(char *p,char *q)
{
while(*p!='\0' && *q!='\0')
{
if(*p!=*q)break;
++p;
++q;
}
return *p-*q;
}
void str_uppercase(char *p)
{
if(*p=='\0')return;
while(*p!='\0')
{
if(*p>=97 && *p<=122)*p=*p-32;
++p;
}
return;
}
void str_lowercase(char *p)
{
if(*p=='\0')return;
while(*p!='\0')
{
if(*p>=65 && *p<=90)*p=*p+32;
++p;
}
return;
}
void str_captalize(char *p)
{
if(*p=='\0')return;
if(*p>=97 && *p<=122)*p=*p-32;
++p;
while(*p!='\0')
{
if(*p>=65 && *p<=90)*p=*p+32;
++p;
}
return;
}
void str_left_trim(char *p)
{
if(*p=='\0' || *p!=' ')return;
char *q;
q=p;
while(*q==' ')++q;
while(*q!='\0')
{
*p=*q;
++p;
++q;
}
*p='\0';
return;
}
void str_right_trim(char *p)
{
if(*p=='\0')return;
char *q;
q=p;
while(*(q+1))++q;
while(*q==' ')--q;
*(q+1)='\0';
return;
}

void str_trim(char *p)
{
char *q;
char g;
q=p;
while(*q==' ')++q;
if(q!=p)str_copy(p,q);
if(*p=='\0')return;
q=p+str_length(p)-1;
while(*q==' ')--q;
*(q+1)='\0';

while(*p!=' ' && *p!='\0')++p;
q=p;
while(*p!='\0')
{
if(*(q+1)==' ')++q;
while(*p==' ')++p;
if(*(q+1)!=' ')
{
while(*p!=' ' && *p!='\0')++p;
q=p;
if(*p=='\0')return;
continue;
}
if(*p=='\0')return;
while(*p!=' ' && *p!='\0')
{
g=*p;
*p=*q;
*q=g;
++p;
++q;
}
if(*p=='\0')*q='\0';
}
return;
}

int str_words_count(char *p)
{
int words=0;
while(*p==' ')++p;
if(*p=='\0')return 0;
while(*p!='\0')
{
if(*p==' ')
{
words++;
p++;
while(*p==' ')p++;
}
else 
{
++p;
}
}
--p;
if(*p==' ')words--;
++words;
return words;
}
int str2int(char *p)
{
int nagetive_flag=0;
int acc=0;
if(*p=='\0')return 0;
if(*p=='-')
{
nagetive_flag=1;
++p;
}
while(*p!='\0')
{
if(*p<48 || *p>57)return 0;
acc=acc*10+(*p-48);
++p;
}
if(nagetive_flag)acc=acc*(-1);
return acc;
}  

