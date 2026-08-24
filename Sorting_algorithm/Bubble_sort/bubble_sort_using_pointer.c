// bubble sort using pointer (Ascending order and Descending order)
#include<stdio.h>
int* bubble_sort_using_one_pointer(int *ptr,int sz)
{
int e,f,g,k;
int inner_end_1=sz-2;
int inner_end_2=sz-1;

for(k=sz;k>0;--k)
{
for(e=0,f=e+1;e<=inner_end_1&&f<=inner_end_2;++e,++f)
{
if(ptr[e]>ptr[f])
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
}
}
return ptr;
}

int* bubble_sort_using_two_pointer(int *ptr,int sz)
{
int *p1,*p2;
int e,f,g,k;

for(k=sz;k>0;--k)
{
p1=ptr;
p2=p1+1;
for(e=0,f=e+1;e<=sz-2&&f<=sz-1;++e,++f)
{
if(*p1 < *p2)
{
g=*p1;
*p1=*p2;
*p2=g;
}
++p1;
++p2;
}
}
return ptr;
}

int main()
{
int x[10];
int n=10;
int i;
int *t,*p;
t=x;
p=x;

for(i=0;i<n;++i)
{
printf("Enter number: ");
scanf("%d",&x[i]);
}

t=bubble_sort_using_one_pointer(x,n);
printf("Ascending order\n");
for(i=0;i<n;++i)printf("%d\n",t[i]);

p=bubble_sort_using_two_pointer(x,n);
printf("Descending order\n");
for(i=0;i<n;i++)printf("%d\n",x[i]);

return 0;
}
