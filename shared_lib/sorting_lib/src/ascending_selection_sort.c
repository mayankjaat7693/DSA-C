#include<sort.h>
#include<stdio.h>
int* ascending_selection_sort(int *ptr,unsigned int len)
{
int index_of_smallest;
int e,f,g;
int inner_end_point=len-2;
int outer_end_point=len-1;

for(e=0;e<=outer_end_point;e++)
{
index_of_smallest=e;
for(f=e+1;f<=inner_end_point;f++)
{
if(ptr[index_of_smallest]>ptr[f])index_of_smallest=f;
}
g=ptr[index_of_smallest];
ptr[index_of_smallest]=ptr[e];
ptr[e]=g;
}
return ptr;
}
