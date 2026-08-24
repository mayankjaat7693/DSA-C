// Linear sort using pointer (ascending order and desceding order)
#include<stdio.h>
int* linear_sort_using_one_pointer(int *ptr,int sz)
{
int e,f,g;
int inner_end_point=sz-1;
int outer_end_point=sz-2;

for(e=0;e<=outer_end_point;++e)
{
for(f=e+1;f<=inner_end_point;++f)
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

int* linear_sort_using_two_pointer(int *ptr,int sz)
{
int e,f,g;
int *p1,*p2;
int inner_end_point=sz-1;
int outer_end_point=sz-2;

p1=ptr;
for(e=0;e<=outer_end_point;++e)
{
p2=p1+1;
for(f=e+1;f<=inner_end_point;++f)
{
if(*p1 < *p2)
{
g=*p1;
*p1=*p2;
*p2=g;
}
++p2;
}
++p1;
}

return ptr;
}

int main()
{
int x[10];
int i;
int n=10;
int *a,*b;
a=x;
b=x;

for(i=0;i<n;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

a=linear_sort_using_one_pointer(x,n);
printf("Ascending\n");
for(i=0;i<n;i++)printf("%d\n",a[i]);

b=linear_sort_using_two_pointer(x,n);
printf("Descending\n");
for(i=0;i<n;i++)printf("%d\n",b[i]);


return 0;
}
