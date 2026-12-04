#include<sort.h>
#include<stdio.h>
int* descending_shell_sort(int *ptr,unsigned int len)
{
int num;
int e,f;
int end_point=len-1;
int distance=3;

while(distance>0)
{
for(e=distance;e<=end_point;e++)
{
num=ptr[e];
for(f=e-distance;f>=0 && num > ptr[f] ; --f)
{
ptr[f+distance]=ptr[f];
}
ptr[f+distance]=num;
}
distance--;
}
return ptr;
}
