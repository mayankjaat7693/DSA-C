/* Name : Mayank Jaat
   Date : 16 April 2026
   Assignment : Bubble sort ( Ascending order ans descending order )
*/
#include<stdio.h>
int main()
{
int arr[10];
int e,f,k;
for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
for(k=9;k>0;--k)
{
for(e=0;e<k;e++)
{
for(f=e+1;f<=k;f++)
{
if(arr[e]>arr[f])
{
int temp=arr[e];
arr[e]=arr[f];
arr[f]=temp;
}
}
}
}
printf("Ascending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);

for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
for(k=9;k>0;k--)
{
for(e=0;e<k;e++)
{
for(f=e+1;f<=k;f++)
{
if(arr[e]<arr[f])
{
int temp=arr[e];
arr[e]=arr[f];
arr[f]=temp;
}
}
}
}
printf("Descending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
