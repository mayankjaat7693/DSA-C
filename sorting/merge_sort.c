/* Name : Mayank Jaat
   Date : 2 May 2026
   Assignment : Merge Sort (Ascending order)
*/
#include<stdio.h>
int main()
{
int arr[10];
int stack1[10][2];
int stack2[10][2];
int stack1size=10;
int stack2size=10;
int top1=stack1size;
int top2=stack2size;
int mid,e,f,g,lb,lb1,lb2,ub,ub1,ub2;
int temp[10];

for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}

lb=0;
ub=9;
--top1;
stack1[top1][0]=lb;
stack1[top1][1]=ub;
while(top1!=stack1size)
{
lb=stack1[top1][0];
ub=stack1[top1][1];
++top1;

--top2;
stack2[top2][0]=lb;
stack2[top2][1]=ub;

mid=(lb+ub)/2;
if(lb<mid)
{
--top1;
stack1[top1][0]=lb;
stack1[top1][1]=mid;
}
if(mid+1<ub)
{
--top1;
stack1[top1][0]=mid+1;
stack1[top1][1]=ub;
}
}
while(top2!=stack2size)
{
lb=stack2[top2][0];
ub=stack2[top2][1];
++top2;
mid=(lb+ub)/2;
lb1=lb;
ub1=mid;
lb2=mid+1;
ub2=ub;

for(e=lb1,f=lb2,g=lb1; e<=ub1 && f<=ub2;++g)
{
if(arr[e]<arr[f])
{
temp[g]=arr[e];
e++;
}
else
{
temp[g]=arr[f];
f++;
}
}
for(;e<=ub1;e++,g++)temp[g]=arr[e];
for(;f<=ub2;f++,g++)temp[g]=arr[f];
for(int i=lb1;i<=ub2;i++)arr[i]=temp[i];
}
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
