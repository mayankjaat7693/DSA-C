#include<sort.h>
#include<stdio.h>
int* descending_insertion_sort(int *ptr,unsigned int len)
{
int num;
int e,f;
int end_point=len-1;

for(e=1;e<=end_point;e++)
{
num=ptr[e];
for(f=e-1;f>=0 && num > ptr[f] ; --f)
{
ptr[f+1]=ptr[f];
}
ptr[f+1]=num;
}
return ptr;
}
