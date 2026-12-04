/* Name : Mayank Jaat
   Date : 12 April 2026
   Assignment : Smallest number in array.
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
int smallest=arr[0];
for(int i=1;i<10;i++)
{
if(smallest>arr[i])smallest=arr[i];
}
printf("Smallest number : %d\n",smallest);
return 0;
}



