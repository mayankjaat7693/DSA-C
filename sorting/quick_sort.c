/* Name : Mayank Jaat
   Date : 30 April 2026
   Assignment : Merge Sort 
*/
#include<stdio.h>
int main()
{
int arr[10];
int top;
int stack[10][2];
int e,f,lb,ub,mid;
int g;
lb=0;
ub=9;
int stack_size=10;
top=stack_size;

for(int f=0;f<10;f++)
{
printf("Enter a number: ");
scanf("%d",&arr[f]);
}

--top;
stack[top][0]=lb;
stack[top][1]=ub;
while(top!=stack_size)
{
lb=stack[top][0];
ub=stack[top][1];
top++;
e=lb;
f=ub;
while(e<f)
{
while(e<ub && arr[e]<=arr[lb])e++;
while(f>lb && arr[f]>arr[lb])f--;
if(e<f)
{
g=arr[e];
arr[e]=arr[f];
arr[f]=g;
}
else
{
g=arr[f];
arr[f]=arr[lb];
arr[lb]=g;
}
}
if(f<ub)
{
--top;
stack[top][0]=f+1;
stack[top][1]=ub;
}
if(f>lb)
{
--top;
stack[top][0]=lb;
stack[top][1]=f-1;
}
}
for(int f=0;f<10;f++)printf("%d\n",arr[f]);
return 0;
}
