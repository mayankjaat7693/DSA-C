// min heap sort
#include<stdio.h>
int main()
{
int x[10];
int e,f,g;
int pi,ci;
int lci,rci,cmp_with;

for(e=0;e<=9;++e)
{
printf("Enter a number: ");
scanf("%d",&x[e]);
}

for(e=1;e<=9;++e)
{
ci=e;
while(ci>0)
{
pi=(ci-1)/2;

if(x[pi]<x[ci])break;
g=x[pi];
x[pi]=x[ci];
x[ci]=g;
ci=pi;
}
}

for(f=9;f>0;--f)
{
g=x[0];
x[0]=x[f];
x[f]=g;
pi=0;
while(1)
{
lci=(pi*2)+1;
rci=lci+1;

if(lci>=f)break;
if(rci>=f)cmp_with=lci;
else if(x[lci]<x[rci])cmp_with=lci;
else cmp_with=rci;

if(x[pi]<x[cmp_with])break;
g=x[pi];
x[pi]=x[cmp_with];
x[cmp_with]=g;
pi=cmp_with;
}
}

for(e=0;e<=9;++e)printf("%d\n",x[e]);
return 0;
} 
