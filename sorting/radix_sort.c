/* Name : Mayank Jaat
   Date : 25 April 2026
   Assignment : Radix Sort (Ascending order)
*/
#include<stdio.h>
int main()
{
int queue[10][10];
int arr[10];
int indexs[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
int largest;
int number_of_digit,divide_by;
int digit,y,i,k,j;
int num;

for(int f=0;f<10;f++)
{
printf("Enter a number : ");
scanf("%d",&arr[f]);
}
largest=arr[0];
for(int f=1;f<=9;f++)if(largest<arr[f])largest=arr[f];
printf("Largest : %d\n",largest);
number_of_digit=1;
while(largest>9)
{
largest=largest/10;
++number_of_digit;
}
printf("Number of digit: %d\n",number_of_digit);
divide_by=1;
for(y=1;y<=number_of_digit;y++)
{
for(j=0;j<10;j++)
{
num=arr[j];
num=num/divide_by;
digit=num%10;
++indexs[digit];
queue[digit][indexs[digit]]=arr[j];
}
i=0;
for(j=0;j<10;j++)
{
k=0;
while(indexs[j]>=0)
{
arr[i]=queue[j][k];
i++;
k++;
--indexs[j];
}
}
divide_by*=10;
}
for(int f=0;f<10;f++)printf("%d\n",arr[f]);
return 0;
}
