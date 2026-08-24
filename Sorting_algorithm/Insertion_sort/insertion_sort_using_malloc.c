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

int* ascending_order(int *ptr,int sz)
{
int e,f;
int num;
int end_point=sz-1;

for(e=1;e<=end_point;++e)
{
num=ptr[e];
for(f=e-1;f>=0&&ptr[f]>num;--f)
{
ptr[f+1]=ptr[f];
}
ptr[f+1]=num;
}

return ptr;
}

int* descending_order(int *ptr,int sz)
{
int e,f;
int *p1,*p2;
int num;
int end_point=sz-1;

p1=ptr+1;
for(e=1;e<=end_point;++e)
{
p2=p1-1;
num=*p1;
for(f=e-1;f>=0&&*p2 < num;--f)
{
*(p2+1)=*p2;
--p2;
}
*(p2+1)=num;
++p1;
}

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
for(i=0;i<=9;++i)printf("%d\n",p[i]);

t=descending_order(p,count);
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",t[i]);

free(s);
return 0;
}
