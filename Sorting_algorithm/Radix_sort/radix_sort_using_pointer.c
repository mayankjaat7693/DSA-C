// Radix sort using pointer 
#include<stdio.h>
int* ascending_order(int *ptr,int sz)
{
int indexs[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
int queue[10][10];
int largest;
int number_of_digit;
int divide_by,num,digit;
int y,j,i,k;
int end_point=sz-1;

largest=ptr[0];
for(i=1;i<=end_point;++i)
{
if(largest < ptr[i])largest=ptr[i];
}
printf("Largest: %d\n",largest);
number_of_digit=1;
while(largest>9)
{
largest=largest/10;
++number_of_digit;
}
printf("Number of Digit: %d\n",number_of_digit);
divide_by=1;
for(y=1;y<=number_of_digit;++y)
{
for(j=0;j<=end_point;++j)
{
num=ptr[j];
num=num/divide_by;
digit=num%10;
indexs[digit]++;
queue[digit][indexs[digit]]=ptr[j];
}
i=0;
for(j=0;j<=end_point;++j)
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

int* descending_order(int *ptr,int sz)
{
int indexs[10]={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};
int queue[10][10];
int number_of_digit;
int largest,num,digit;
int divide_by;
int i,j,y,k,e;
int end_point=sz-1;
int *p1,*p2,*p3;
p1=ptr;
largest=*p1;
for(e=1;e<=end_point;++e)
{
++p1;
if(largest < *p1)largest= *p1;
}
printf("Largest: %d\n",largest);
number_of_digit=1;
while(largest>9)
{
largest=largest/10;
++number_of_digit;
}
printf("Number of Digit:%d\n",number_of_digit);
divide_by=1;
p2=ptr;
for(y=1;y<=number_of_digit;y++)
{
for(j=0;j<=end_point;++j)
{
num=*(p2+j);
num=num/divide_by;
digit=num%10;
indexs[digit]++;
queue[digit][indexs[digit]]=*(p2+j);
}
p3=ptr;
i=0;
for(j=9;j>=0;--j)
{
k=0;
while(indexs[j]>=0)
{
*(p3+i)=queue[j][k];
--indexs[j];
++i;
++k;
}
}
divide_by=divide_by*10;
}
return ptr;
}

int main()
{
int x[10];
int i;
int *t,*p;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

t=ascending_order(x,10);
printf("Ascending order\n");
for(i=0;i<=9;++i)printf("%d\n",t[i]);

p=descending_order(t,10);
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",p[i]);
return 0;
}
