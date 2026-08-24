// memory allcation for array as user requirement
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
printf("Enter a number: ");
scanf("%d",&t[i]);
}
*cc=requirement;
return t;
}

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
int count;
int *q,*z,*t;
int i;

q=get_requirement(&count);
if(q==NULL)
{
printf("Low Memory\n");
return 0;
}

z=ascending_order(q,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",z[i]);

t=descending_order(z,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",t[i]);

free(q);
return 0;
}
