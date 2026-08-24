// memory allcation for array as user requirement
// sort array using recursion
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

int __ascending_order(int *ptr,int sz,int e,int f,int index_of_smallest)
{
if(f>=sz)return index_of_smallest;
if(ptr[index_of_smallest]>ptr[f])
{
index_of_smallest=f;
}
__ascending_order(ptr,sz,e,f+1,index_of_smallest);
}

int* _ascending_order(int *ptr,int sz,int e)
{
int g;
int index_of_smallest=e; 
if(e>=sz-1)return ptr;
index_of_smallest=__ascending_order(ptr,sz,e,e+1,index_of_smallest);
g=ptr[e];
ptr[e]=ptr[index_of_smallest];
ptr[index_of_smallest]=g;
_ascending_order(ptr,sz,e+1);
}

int* ascending_order(int *ptr,int sz)
{
ptr=_ascending_order(ptr,sz,0);
return ptr;
}

int* __descending_order(int *p2,int sz,int e,int f,int *index_of_largest)
{
if(f>=sz)return index_of_largest;
if(*p2 > *index_of_largest)
{
index_of_largest=p2;
}
__descending_order(p2+1,sz,e,f+1,index_of_largest);
}


int* _descending_order(int *ptr,int *p1,int sz,int e)
{
int g;
int *index_of_largest=p1;
if(e>=sz-1)return ptr;
index_of_largest=__descending_order(p1+1,sz,e,e+1,index_of_largest);
g=*p1;
*p1=*index_of_largest;
*index_of_largest=g;
_descending_order(ptr,p1+1,sz,e+1);
}

int* descending_order(int *ptr,int sz)
{
ptr=_descending_order(ptr,ptr,sz,0);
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
