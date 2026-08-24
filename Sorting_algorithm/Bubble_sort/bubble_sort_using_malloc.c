// as user requirement memory allocate
#include<stdio.h>
#include<stdlib.h>
int* requirement(int *cc)
{
int *t;
int requirement;
int i;

printf("Enter how many are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;
for(i=0;i<requirement;++i)
{
printf("Enter number: ");
scanf("%d",&t[i]);
}
*cc=requirement;
return t;
}

int* ascending_bubble_sort(int *ptr,int sz)
{
int e,f,g,k;
int inner_end_point_1=sz-2;
int inner_end_point_2=sz-1;

for(k=sz;k>0;--k)
{
for(e=0,f=e+1;e<=inner_end_point_1&&f<=inner_end_point_2;++e,++f)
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

int* descending_bubble_sort(int *ptr,int sz)
{
int *p1,*p2;
int e,f,g,k;
int inner_end_point_1=sz-2;
int inner_end_point_2=sz-1;

for(k=sz;k>0;--k)
{
p1=ptr;
p2=p1+1;
for(e=0,f=e+1;e<=inner_end_point_1&&f<=inner_end_point_2;e++,f++)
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
int count;
int *z,*p,*r;
int i;

z=requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

p=ascending_bubble_sort(z,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);

r=descending_bubble_sort(z,count);
printf("Descendent order\n");
for(i=0;i<count;++i)printf("%d\n",r[i]);

free(z);
return 0;
}
