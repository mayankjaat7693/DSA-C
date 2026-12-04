/* Name : Mayank Jaat
   Date : 16 April 2026
   Assignment : Linear sort ( Ascending order ans descending order )
*/
#include<stdio.h>
int main()
{
int arr[10];
int e,f;
for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
for(e=0;e<9;e++)
{
for(f=e+1;f<10;f++)
{
if(arr[e]>arr[f])
{
int temp=arr[e];
arr[e]=arr[f];
arr[f]=temp;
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
for(e=0;e<9;e++)
{
for(f=e+1;f<10;f++)
{
if(arr[e]<arr[f])
{
int temp=arr[e];
arr[e]=arr[f];
arr[f]=temp;
}
}
}
printf("Descending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
