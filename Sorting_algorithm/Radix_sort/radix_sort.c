// Radix Sort in ascending and descending
#include<stdio.h>
int main()
{
int x[10];
int largest;
int number_of_digit;
int queue[10][10];
int indexs[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
int digit,num;
int j,y,i,k;
int divide_by;

for(i=0;i<=9;i++)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}
largest=x[0];
for(i=1;i<=9;++i)
{
if(largest<x[i])largest=x[i];
}
printf("Largest: %d\n",largest);
number_of_digit=1;
while(largest>9)
{
largest=largest/10;
++number_of_digit;
}
printf("Number of Digit : %d\n",number_of_digit);
divide_by=1;
for(y=1;y<=number_of_digit;++y)
{
for(j=0;j<=9;j++)
{
num=x[j];
num=num/divide_by;
digit=num%10;
++indexs[digit];
queue[digit][indexs[digit]]=x[j];
}
i=0;
for(j=0;j<=9;j++)
{
k=0;
while(indexs[j]>=0)
{
x[i]=queue[j][k];
--indexs[j];
++i;
++k;
}
}
divide_by=divide_by*10;
}

for(i=0;i<=9;++i)printf("%d\n",x[i]);
return 0;
}
