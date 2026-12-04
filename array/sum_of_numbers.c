/* Name : Mayank Jaat
   Date : 15 April 2026
   Assignment : Sum of numbers using array.
*/
#include<stdio.h>
int main()
{
int arr[10];
for(int i=0;i<10;i++)
{
printf("Enter a number: ");
scanf("%d",&arr[i]);
}
int total=0;
for(int i=0;i<10;i++)
{
total=total+arr[i];
}
printf("Total: %d\n",total);
return 0;
}
