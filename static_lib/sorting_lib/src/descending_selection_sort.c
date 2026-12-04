#include<sort.h>
#include<stdio.h>
int* descending_selection_sort(int *ptr,unsigned int len)
{
int index_of_largest;
int e,f,g;
int inner_end_point=len-2;
int outer_end_point=len-1;

for(e=0;e<=outer_end_point;e++)
{
index_of_largest=e;
for(f=e+1;f<=inner_end_point;f++)
{
if(ptr[index_of_largest] < ptr[f])index_of_largest=f;
}
g=ptr[index_of_largest];
ptr[index_of_largest]=ptr[e];
ptr[e]=g;
}
return ptr;
}
