/* Name : Mayank Jaat
   Date : 19 April 2026
   Assignment : Shell sort ( Ascending order ans descending order )
*/
#include<stdio.h>
int main()
{
int arr[10];
int e,f;
int distance=3;
for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
while(distance>0)
{
for(e=distance;e<10;e+=distance)
{ 
int num=arr[e];
for(f=e-distance;f>=0 && num<arr[f];f-=distance)
{
arr[f+distance]=arr[f];
}
arr[f+distance]=num;
}
distance--;
}
printf("Ascending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);

for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
distance=3;
while(distance>0)
{
for(e=distance;e<10;e+=distance)
{
int num=arr[e];
for(f=e-distance;f>=0 && num>arr[f];f-=distance)
{
arr[f+distance]=arr[f];
}
arr[f+distance]=num;
}
distance--;
}
printf("Descending order\n");
for(int i=0;i<10;i++)printf("%d\n",arr[i]);
return 0;
}
