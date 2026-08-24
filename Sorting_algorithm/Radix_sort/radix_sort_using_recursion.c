// Radix sort using recursion, malloc stand for memory allocation as user requirement 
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

int get_largest(int *ptr,int sz,int largest,int e)
{
if(e>=sz)return largest;
if(largest < ptr[e])largest=ptr[e];
get_largest(ptr,sz,largest,e+1);
}

int get_number_of_digit(int number_of_digit,int largest)
{
if(largest<9)return number_of_digit;
number_of_digit++; 
get_number_of_digit(number_of_digit,largest/10);
}

void add_to_queue(int *ptr,int sz,int num,int divide_by,int j)
{
int digit;
if(j>=sz)return;
num=num/divide_by;
digit=num%10;

}

void _number_of_digit(int *ptr,int sz,int number_of_digit,int divide_by)
{
if(number_of_digit<=0)return;
add_to_queue(ptr,sz,ptr[0],divide_by,0);
_number_of_digit(ptr,sz,number_of_digit-1,divide_by*10);
}

int* ascending_order(int *ptr,int sz)
{
int largest=get_largest(ptr,sz,*ptr,1);
printf("Largest: %d\n",largest);
int number_of_digit=get_number_of_digit(1,largest);
printf("Number of Digit: %d\n",number_of_digit);
_number_of_digit(ptr,sz,number_of_digit,1);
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

free(z);
return 0;
}

