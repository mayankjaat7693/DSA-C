// Radix sort using malloc , malloc stand for memory allocation as user requirement 
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int requirement;
int i;
int *t;

printf("Enter how many number are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int));
if(t==NULL)return NULL;
for(i=0;i<requirement;++i)
{
printf("Enter a number: ");
scanf("%d",&t[i]);
}
*cc=requirement;
return t;
}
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
for(j=0;j<=9;++j)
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
int count;
int i;
int *z,*t,*p;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory:  ");
return 0;
}

t=ascending_order(z,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",t[i]);

p=descending_order(t,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);
free(z);
return 0;
}

