/* Name : Mayank Jaat
   Date : 12 April 2026
   Assignment : Largest number in array.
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
int largest=arr[0];
for(int i=1;i<10;i++)
{
if(largest<arr[i])largest=arr[i];
}
printf("Largest number : %d\n",largest);
return 0;
}



