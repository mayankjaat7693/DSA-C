// shell sort algorithm using pointer to sort unodered array in ascending and discending order
#include<stdio.h>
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
int x[10];
int i;
int *p,*t;
p=x;
t=x;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

p=ascending_order(x,10);
printf("Ascending order\n");
for(i=0;i<=9;++i)printf("%d\n",p[i]);

t=descending_order(p,10);
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",t[i]);

return 0;
}
