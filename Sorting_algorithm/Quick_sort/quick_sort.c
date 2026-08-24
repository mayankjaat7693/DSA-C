// Quick sort 
#include<stdio.h>
int main()
{
int x[10];
int e,f,i,g;
int stack[10][2];
int lb,ub;
int top;
int stack_size=10;
top=stack_size;

for(i=0;i<=9;++i)
{
printf("Enter a  number: ");
scanf("%d",&x[i]);
}

lb=0;
ub=9;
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
while(e<=ub && x[e]<=x[lb])++e;
while(x[f]>x[lb])--f;
if(e<f)
{
g=x[e];
x[e]=x[f];
x[f]=g;
}
else 
{
g=x[f];
x[f]=x[lb];
x[lb]=g;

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

for(i=0;i<=9;++i)printf("%d\n",x[i]);
return 0;
}
