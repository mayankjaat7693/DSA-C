#include<sort.h>
#include<stdio.h>
int* descending_merge_sort(int *ptr,unsigned int len)
{
int stack_1[len][2];
int stack_2[len][2];
int stack_size_1=len;
int stack_size_2=len;
int stack_top_1=stack_size_1;
int stack_top_2=stack_size_2;
int e,f,g,lb,ub,lb1,ub1,lb2,ub2;
int temp[len];
int mid;

lb=0;
ub=len-1;

--stack_top_1;
stack_1[stack_top_1][0]=lb;
stack_1[stack_top_1][1]=ub;

while(stack_top_1!=stack_size_1)
{
lb=stack_1[stack_top_1][0];
ub=stack_1[stack_top_1][1];
++stack_top_1;

--stack_top_2;
stack_2[stack_top_2][0]=lb;
stack_2[stack_top_2][1]=ub;

mid=(lb+ub)/2;

if(lb < mid)
{
--stack_top_1;
stack_1[stack_top_1][0]=lb;
stack_1[stack_top_1][1]=mid;
}

if(mid+1 < ub)
{
--stack_top_1;
stack_1[stack_top_1][0]=mid+1;
stack_1[stack_top_1][1]=ub;
}
}

while(stack_top_2!=stack_size_2)
{
lb=stack_2[stack_top_2][0];
ub=stack_2[stack_top_2][1];
stack_top_2++;

mid=(lb+ub)/2;

lb1=lb;
ub1=mid;
lb2=mid+1;
ub2=ub;

for(e=lb1,f=lb2,g=lb1;e<=ub1 && f<=ub2;++g)
{
if(ptr[e]>ptr[f])
{
temp[g]=ptr[e];
++e;
}
else
{
temp[g]=ptr[f];
++f;
}
}
for(;e<=ub1;++e,++g)temp[g]=ptr[e];
for(;f<=ub2;++f,++g)temp[g]=ptr[f];
for(e=lb1;e<=ub2;e++)ptr[e]=temp[e];
}
return ptr;
}


