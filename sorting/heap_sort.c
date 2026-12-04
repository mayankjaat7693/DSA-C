/* Name : Mayank Jaat
   Date : 15 April 2026
   Assignment : Heap sort (ascending order)
*/
#include<stdio.h>
int main()
{
int arr[10];
for(int e=0;e<10;e++)
{
printf("Enter a number: ");
scanf("%d",&arr[e]);
}
int pi,ci,cmp_with,rci,lci;
for(int e=1;e<10;e++)
{
ci=e;
while(ci>0)
{
pi=(ci-1)/2;
if(arr[ci]<arr[pi])break;
int g=arr[ci];
arr[ci]=arr[pi];
arr[pi]=g;
ci=pi;
}
}
for(int e=9;e>0;e--)
{
int g=arr[e];
arr[e]=arr[0];
arr[0]=g;
pi=0;
while(1)
{
lci=(pi*2)+1;
rci=lci+1;
if(lci>=e)break;
if(rci>=e)
{
cmp_with=lci;
}
else if(arr[lci]>arr[rci])
{
cmp_with=lci;
}
else 
{
cmp_with=rci;
}
if(arr[pi]>arr[cmp_with])break;
int g=arr[pi];
arr[pi]=arr[cmp_with];
arr[cmp_with]=g;
pi=cmp_with;
}
}
for(int e=0;e<10;e++)printf("%d\n",arr[e]);
return 0;
}
