// Insertion sort using pointer
#include<stdlib.h>
#include<stdio.h>
int* get_requirement(int *cc)
{
int *t;
int requirement;
int i;

printf("How many number are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;

for(i=0;i<requirement;++i)
{
printf("Enter a number: ");
scanf("%d",&t[i]);
}
*cc=requirement;
return t;
}

int __ascending_order(int *ptr,int sz,int num,int f)
{
if(f<0)return f;
if(ptr[f]<num)
{
return f;
}
ptr[f+1]=ptr[f];
__ascending_order(ptr,sz,num,f-1);
}

void _ascending_order(int *ptr,int sz,int e,int f)
{
int num;
if(e>=sz)return;
num=ptr[e];
f=__ascending_order(ptr,sz,num,f);
ptr[f+1]=num;
_ascending_order(ptr,sz,e+1,e);
}

int* ascending_order(int *ptr,int sz)
{
_ascending_order(ptr,sz,1,0);
return ptr;
}

int* __descending_order(int *ptr,int sz,int f,int num,int *p2)
{
if(f<0)return p2;
if(num < *p2)return p2;
*(p2+1)=*(p2);
__descending_order(ptr,sz,f-1,num,p2-1);
}

void _descending_order(int *ptr,int sz,int e,int f)
{
int *p1,*p2;
int num;
if(e>=sz)return;
p1=ptr+e;
num=*p1;
p2=p1-1;
p2=__descending_order(ptr,sz,f,num,p2);
*(p2+1)=num;
_descending_order(ptr,sz,e+1,e);
}

int* descending_order(int *ptr,int sz)
{
_descending_order(ptr,sz,1,0);
return ptr;
}

int main()
{
int count;
int i;
int *p,*t,*s;

s=get_requirement(&count);
if(s==NULL)
{
printf("Low Memory\n");
return 0;
}

p=ascending_order(s,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);

t=descending_order(p,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",t[i]);

free(s);
return 0;
}
