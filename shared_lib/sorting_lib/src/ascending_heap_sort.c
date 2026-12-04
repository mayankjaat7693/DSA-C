#include<sort.h>
#include<stdio.h>
int* ascending_heap_sort(int *ptr,unsigned int len)
{
int e,f,g;
int ci,pi,cmp_with;
int rci,lci;
int end_point=len-1;

for(e=1;e<=end_point;e++)
{
ci=e;
while(ci>0)
{
pi=(ci-1)/2;
if(ptr[pi]>ptr[ci])break;
g=ptr[pi];
ptr[pi]=ptr[ci];
ptr[ci]=g;
ci=pi;
}
}
for(f=end_point;f>0;f--)
{
g=ptr[0];
ptr[0]=ptr[f];
ptr[f]=g;
pi=0;
while(1)
{
lci=(pi*2)+1;
rci=lci+1;
if(lci>=f)break;
if(rci>=f)cmp_with=lci;
else if(ptr[lci]>ptr[rci])cmp_with=lci;
else 
{
cmp_with=rci;
}
if(ptr[pi]>ptr[cmp_with])break;
g=ptr[pi];
ptr[pi]=ptr[cmp_with];
ptr[cmp_with]=g;
pi=cmp_with;
}
}
return ptr;
}
