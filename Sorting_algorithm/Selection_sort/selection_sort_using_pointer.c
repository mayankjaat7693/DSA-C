// using pointer to array sort
#include<stdio.h>
int* ascending_order(int *ptr,int sz)
{
int e,f,g;
int index_of_smallest;
int outer_end_point=sz-2;
int inner_end_point=sz-1;

for(e=0;e<=outer_end_point;++e)
{
index_of_smallest=e;
for(f=e+1;f<=inner_end_point;++f)
{
if(ptr[f]<ptr[index_of_smallest])
{
index_of_smallest=f;
}
}
g=ptr[e];
ptr[e]=ptr[index_of_smallest];
ptr[index_of_smallest]=g;
}

return ptr;
}

int* descending_order(int *ptr,int sz)
{
int *p1,*p2;
int *index_of_largest;
int e,f,g;
int inner_end_point=sz-1;
int outer_end_point=sz-2;

p1=ptr;
for(e=0;e<=outer_end_point;++e)
{
index_of_largest=p1;
p2=p1+1;
for(f=e+1;f<=inner_end_point;++f)
{
if(*index_of_largest < *p2)
{
index_of_largest=p2;
}
++p2;
}
g=*p1;
*p1=*index_of_largest;
*index_of_largest=g;
++p1;
} 

return ptr;
}


int main()
{
int x[10];
int *z,*t;
int i;
z=x;
t=x;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

z=ascending_order(x,10);
printf("Ascending order\n");
for(i=0;i<=9;++i)printf("%d\n",z[i]);

t=descending_order(z,10);
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",t[i]);

return 0;
}
