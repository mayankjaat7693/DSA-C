// Quick sort using recursion, malloc stand for memory allocation as per user requirement
#include<stdlib.h>
#include<stdio.h>
int* get_requirement(int *cc)
{
int requirement;
int i;
int *t;

printf("Enter how many number are you feed: ");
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
struct stack
{
int lb;
int ub;
int stack_size;
};
struct stack_top
{
struct stack *top;
};
void __quick_sort(int *ptr,int sz,int lb,int ub,struct stack *s,int stack_size)
{
int e,f,g;
if(top==stack_size)return;
lb=s[top][0];
ub=s[top][1];
++top;
e=lb;
f=ub;

while(e<f)
{
while(e<=ub && ptr[e]<=ptr[lb])++e;
while(ptr[f]>ptr[lb])--f;

if(e<f)
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
else
{
g=ptr[f];
ptr[f]=ptr[lb];
ptr[lb]=g;

if(f>lb)
{
--top;
s[top][0]=lb;
s[top][1]=f-1;
}
if(f<ub)
{
--top;
s[top][0]=f+1;
s[top][1]=ub;
}
}
}
__quick_sort(ptr,sz,lb,ub,s,stack_size);
}

void quick_sort(int *ptr,int sz,int lb,int ub)
{
top=NULL;
struct stack s;
struct stack_top t;
s->stack_size=sz;
t->top=stack_size;
--t->top;
s[top][0]=lb;
s[top][1]=ub;
__quick_sort(ptr,sz,lb,ub,s,stack_size);
}

int* using_recursion(int *ptr,int sz)
{
quick_sort(ptr,sz,0,sz-1);
}

int main()
{
int count;
int i;
int *t,*j,*z;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

t=using_recursion(z,count);
printf("Ascending order\n");
for(i=0;i<count;i++)printf("%d\n",t[i]);

free(z);
return 0;
}

 
