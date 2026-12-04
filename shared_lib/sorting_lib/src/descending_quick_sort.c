#include<sort.h>
#include<stdio.h>
int* descending_quick_sort(int *ptr,unsigned int len)
{
int e,f,g;
int lb,ub;
int stack[len][2];
int stack_size=len;
int stack_top=stack_size;

lb=0;
ub=len-1;

--stack_top;
stack[stack_top][0]=lb;
stack[stack_top][1]=ub;

while(stack_top!=stack_size)
{
lb=stack[stack_top][0];
ub=stack[stack_top][1];
++stack_top;

e=lb;
f=ub;

while(e<f)
{
while(e<=ub && ptr[e]>=ptr[lb])++e;
while(ptr[f]<ptr[lb])--f;
if(e<f)
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
else
{
g=ptr[lb];
ptr[lb]=ptr[f];
ptr[f]=g;

if(lb<f)
{
--stack_top;
stack[stack_top][0]=lb;
stack[stack_top][1]=f-1;
}
if(f<ub)
{
--stack_top;
stack[stack_top][0]=f+1;
stack[stack_top][1]=ub;
}
}
}
}
return ptr;
}



