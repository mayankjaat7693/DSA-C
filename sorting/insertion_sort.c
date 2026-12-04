/* Name : Mayank Jaat
   Date : 16 April 2026
   Assignment : Insertion sort ( Ascending order ans descending order )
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
for(e=1;e<10;e++)
{ 
int num=arr[e];
for(f=e-1;f>=0 && num<arr[f];f--)
{
arr[f+1]=arr[f];
}
arr[f+1]=num;
}
printf("Ascending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);

for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
for(e=1;e<10;e++)
{
int num=arr[e];
for(f=e-1;f>=0 && num>arr[f];f--)
{
arr[f+1]=arr[f];
}
arr[f+1]=num;
}
printf("Descending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
