#include<sort.h>
#include<stdio.h>
int* descending_radix_sort(int *ptr,unsigned int len)
{
int largest;
int digit_of_number;
int divide_by;
int queue[10][len];
int indexs[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
int num,digit;
int e,f,i,y,j,k;

largest=ptr[0];
for(e=1;e<len;e++)
{
if(largest < ptr[e])largest=ptr[e];
}
printf("largest:%d\n",largest);
digit_of_number=1;
while(largest>9)
{
largest=largest/10;
digit_of_number++;
}
printf("digit of number: %d\n",digit_of_number);
divide_by=1;
for(y=1;y<=digit_of_number;++y)
{
for(e=0;e<len;e++)
{
num=ptr[e];
num=num/divide_by;
digit=num%10;
indexs[digit]++;
queue[digit][indexs[digit]]=ptr[e];
}
i=0;
for(j=len;j>=0;--j)
{
k=0;
while(indexs[j]>=0)
{
ptr[i]=queue[j][k];
--indexs[j];
++i;
++k;
}
}
divide_by=divide_by*10;
}
return ptr;
}



