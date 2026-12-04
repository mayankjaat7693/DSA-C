#include<sort.h>
#include<stdio.h>
int* descending_linear_sort(int *ptr,unsigned int len)
{
int e,f,g;
int inner_end_point=len-1;
int outer_end_point=len-2;
for(e=0;e<=outer_end_point;e++)
{
for(f=e+1;f<=inner_end_point;++f)
{
if(ptr[e]<ptr[f])
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
}
}
return ptr;
}

