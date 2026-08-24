// Merge sort
#include<stdio.h>
int main()
{
int x[10];
int stack_1[10][2];
int stack_2[10][2];
int temp[10];
int lb1,lb2,lb;
int ub1,ub2,ub;
int e,f,g,i;
int stack_size1=10;
int stack_size2=10;
int top1=stack_size1;
int top2=stack_size2;
int mid;
lb=0;
ub=9;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}


--top1;
stack_1[top1][0]=lb;
stack_1[top1][1]=ub;

while(top1!=stack_size1)
{
lb=stack_1[top1][0];
ub=stack_1[top1][1];
++top1;

--top2;
stack_2[top2][0]=lb;
stack_2[top2][1]=ub;

mid=(lb+ub)/2;
if(mid>lb)
{
--top1;
stack_1[top1][0]=lb;
stack_1[top1][1]=mid;
}
if(mid+1<ub)
{
--top1;
stack_1[top1][0]=mid+1;
stack_1[top1][1]=ub;
}
}
while(top2!=stack_size2)
{
lb=stack_2[top2][0];
ub=stack_2[top2][1];
++top2;

mid=(lb+ub)/2;

lb1=lb;
ub1=mid;
lb2=mid+1;
ub2=ub;

for(g=lb1,e=lb1,f=lb2;e<=ub1 && f<=ub2;++g)
{
if(x[e]<x[f])
{
temp[g]=x[e];
++e;
}
else
{
temp[g]=x[f];
++f;
}
}
while(e<=ub1)
{
temp[g]=x[e];
++e;
++g;
}
while(f<=ub2)
{
temp[g]=x[f];
++f;
++g;
}
for(i=lb1;i<=ub2;++i)
{
x[i]=temp[i];
}
}

for(i=0;i<=9;++i)printf("%d\n",x[i]);
return 0;
}
