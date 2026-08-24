// Linear sort as user requirement how many they feed
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int *t;
int requirement;
int i;

printf("Enter how many numbers are you feed: ");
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

int* linear_sort(int *ptr,int sz)
{
int *p1,*p2;
int e,f,g;
int inner_end_point=sz-1;
int outer_end_point=sz-2;

p1=ptr;
for(e=0;e<outer_end_point;e++)
{
p2=p1+1;
for(f=e+1;f<inner_end_point;++f)
{
if(*p1 > *p2)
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
int count;
int *p,*z;
int e;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}
p=linear_sort(z,count);
printf("Ascending order\n");
for(e=0;e<count;++e)printf("%d\n",p[e]);

free(z);
return 0;
}

