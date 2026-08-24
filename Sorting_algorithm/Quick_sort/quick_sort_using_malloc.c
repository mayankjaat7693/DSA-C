// Quick sort using malloc , malloc stand for memory allocation as per user requirement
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



int* ascending_order(int *ptr,int sz)
{
int stack[10][2];
int stack_size=10;
int top=stack_size;
int lb,ub,e,f,g;
int end_point=sz-1;

lb=0;
ub=end_point;

--top;
stack[top][0]=lb;
stack[top][1]=ub;

while(top!=stack_size)
{
lb=stack[top][0];
ub=stack[top][1];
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
stack[top][0]=lb;
stack[top][1]=f-1;
}
if(f<ub)
{
--top;
stack[top][0]=f+1;
stack[top][1]=ub;
}
}
}
}
return ptr;
}

int* descending_order(int *ptr,int sz)
{
int stack[10][2];
int stack_size=10;
int top=stack_size;
int lb,ub,e,g,f;
int end_point=sz-1;
int *p1,*p2;

lb=0;
ub=end_point;

--top;
stack[top][0]=lb;
stack[top][1]=ub;
while(top!=stack_size)
{
lb=stack[top][0];
ub=stack[top][1];
++top;

e=lb;
f=ub;
while(e<f)
{
p1=ptr;
while(e<=ub && *(p1+e) >= *(p1+lb))++e;
while(*(p1+f) < *(p1+lb))--f;
if(e<f)
{
g=*(p1+e);
*(p1+e)=*(p1+f);
*(p1+f)=g;
}
else
{
g=*(p1+lb);
*(p1+lb)=*(p1+f);
*(p1+f)=g;

if(f>lb)
{
--top;
stack[top][0]=lb;
stack[top][1]=f-1;
}
if(f<ub)
{
--top;
stack[top][0]=f+1;
stack[top][1]=ub;
}
}
}
}
return ptr;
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

t=ascending_order(z,count);
printf("Ascending order\n");
for(i=0;i<count;i++)printf("%d\n",t[i]);

j=descending_order(t,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",j[i]);
free(z);
return 0;
}

 
