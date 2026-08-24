// shell sort algorithm using malloc ,malloc stand for memory allocation as user requirement
//sort unsorted array in ascending and discending sorted order array
#include<stdio.h>
#include<stdlib.h>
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
printf("Enter a number:     ");
scanf("%d",&t[i]);
}

*cc=requirement;
return t;
}

int* ascending_order(int *ptr,int sz)
{
int e,f;
int distance;
int end_point=sz-1;
int num;

for(distance=3;distance>0;--distance)
{
for(e=distance;e<=end_point;e+=distance)
{
num=ptr[e];
for(f=e-distance;f>=0&&ptr[f]>num;f-=distance)
{
ptr[f+distance]=ptr[f];
}
ptr[f+distance]=num;
}
}
return ptr;
}

int* descending_order(int *ptr,int sz)
{
int e,f;
int num;
int distance;
int *p1,*p2;
int end_point=sz-1;


for(distance=3;distance>0;--distance)
{
for(e=distance;e<=end_point;e+=distance)
{
p1=ptr+e;
num=*p1;
p2=p1-distance;
for(f=e-distance;f>=0&& *p2<num;f-=distance)
{
*(p2+distance)=*p2;
p2-=distance;
}
*(p2+distance)=num;
p1+=e;
}
}

return ptr;
}

int main()
{
int count;
int i;
int *p,*t,*z;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

p=ascending_order(z,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);

t=descending_order(p,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",t[i]);

free(z);
return 0;
}
