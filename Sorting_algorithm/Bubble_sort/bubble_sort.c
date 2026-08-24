// Bubble sort (Ascending order and Descending oreder)
#include<stdio.h>
int main()
{
int x[10];
int n=10;
int e,f,g,k;
int i;

for(i=0;i<n;++i)
{
printf("Enter number: ");
scanf("%d",&x[i]);
}

for(k=n;k>0;--k)
{
for(e=0,f=e+1;e<n-1 && f<n;++e,++f)
{
if(x[e]>x[f])
{
g=x[e];
x[e]=x[f];
x[f]=g;
}
}
}

for(i=0;i<n;++i)printf("%d\n",x[i]);
return 0;
}
