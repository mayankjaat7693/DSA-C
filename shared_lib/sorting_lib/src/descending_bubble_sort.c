#include<sort.h>
#include<stdio.h>
int* descending_bubble_sort(int *ptr,unsigned int len)
{
int e,f,g,k;
int k_start_point=len-1;
int f_inner_end_point=len-1;
int e_inner_end_point=len-2;

for(k=k_start_point;k>0;--k)
{
for(e=0,f=e+1;e<=e_inner_end_point && f<=f_inner_end_point;++e,++f)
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
