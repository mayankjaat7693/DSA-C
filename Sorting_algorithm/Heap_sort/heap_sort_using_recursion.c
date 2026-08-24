// Heap sort using recursion 
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int *p;
int requirement;
int i;

printf("Enter how many number are you feed: ");
scanf("%d",&requirement);

p=(int *)malloc(sizeof(int)*requirement);
if(p==NULL)return NULL;
for(i=0;i<requirement;++i)
{
printf("Enter a number: ");
scanf("%d",&p[i]);
}
*cc=requirement;
return p;
}

void __sort_heap(int *ptr,int sz,int pi,int f)
{
int g;
int cmp_with;
int lci,rci;
lci=(pi*2)+1;
rci=lci+1;
if(lci>=f)return;
if(rci>=f)cmp_with=lci;
else if (ptr[lci]>ptr[rci])cmp_with=lci;
else cmp_with=rci;
if(ptr[pi]>=ptr[cmp_with])return;
g=ptr[pi];
ptr[pi]=ptr[cmp_with];
ptr[cmp_with]=g;
__sort_heap(ptr,sz,cmp_with,f);
}

void _sort_heap(int *ptr,int sz,int f)
{
int g;
int pi;
if(f<=0)return;
g=ptr[0];
ptr[0]=ptr[f];
ptr[f]=g;
pi=0;
__sort_heap(ptr,sz,pi,f);
_sort_heap(ptr,sz,f-1);
}

void __max_heap(int *ptr,int sz,int ci)
{
int g;
int pi;
if(ci<=0)return;
pi=(ci-1)/2;
if(ptr[pi]>=ptr[ci])return;
g=ptr[ci];
ptr[ci]=ptr[pi];
ptr[pi]=g;
__max_heap(ptr,sz,pi);
}

void _max_heap(int *ptr,int sz,int ci)
{
if(ci>=sz)return;
__max_heap(ptr,sz,ci);
_max_heap(ptr,sz,ci+1);
}

int* max_heap(int *ptr,int sz)
{
_max_heap(ptr,sz,1);
_sort_heap(ptr,sz,sz-1);
return ptr;
}

int main()
{
int count;
int i;
int *z,*t,*x;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

x=max_heap(z,count);
printf("Max Heap\n");
for(i=0;i<count;i++)printf("%d\n",x[i]);


free(z);
return 0;
}
