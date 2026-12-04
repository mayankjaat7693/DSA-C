/* Name : Mayank Jaat
   Date : 16 April 2026
   Assignment : Selection sort ( Ascending order ans descending order )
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
int smallest=e;
for(f=e+1;f<10;f++)
{
if(arr[smallest]>arr[f])
{
smallest=f;
}
}
int temp=arr[smallest];
arr[smallest]=arr[e];
arr[e]=temp;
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
int smallest=e;
for(f=e+1;f<10;f++)
{
if(arr[smallest]<arr[f])
{
smallest=f;
}
}
int temp=arr[e];
arr[e]=arr[smallest];
arr[smallest]=temp;
}
printf("Descending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
