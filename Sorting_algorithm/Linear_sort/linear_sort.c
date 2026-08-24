// Linear sort (ascending order and descending order)
#include<stdio.h>
int main()
{
int x[10];
int e,f,g;
int i,n;
n=10;
for(i=0;i<n;i++)
{
printf("Enter number: ");
scanf("%d",&x[i]);
}

for(e=0;e<=n-2;e++)
{
for(f=e+1;f<=n-1;f++)
{
if(x[e]>x[f])
{
g=x[e];
x[e]=x[f];
x[f]=g;
}
}
}
printf("Ascending order\n");
for(i=0;i<n;++i)printf("%d\n",x[i]);

for(e=0;e<=n-2;e++)
{
for(f=e+1;f<=n-1;f++)
{
if(x[e]<x[f])
{
g=x[e];
x[e]=x[f];
x[f]=g;
}
}
}
printf("Descending order\n");
for(i=0;i<n;++i)printf("%d\n",x[i]);
return 0;
}
