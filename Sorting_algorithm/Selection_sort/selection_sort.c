// Selection Sort
#include<stdio.h>
int main()
{
int x[10];
int e,f,g;
int i;
int index_of_smallest;
int index_of_largest;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}
for(e=0;e<=8;++e)
{
index_of_smallest=e;
for(f=e+1;f<=9;++f)
{
if(x[f]<x[index_of_smallest])
{
index_of_smallest=f;
}
}
g=x[e];
x[e]=x[index_of_smallest];
x[index_of_smallest]=g;
}
printf("Asceding order\n");
for(i=0;i<=9;i++)printf("%d\n",x[i]);

for(e=0;e<=8;++e)
{
index_of_largest=e;
for(f=e+1;f<=9;++f)
{
if(x[f] > x[index_of_largest])
{
index_of_largest=f;
}
g=x[e];
x[e]=x[index_of_largest];
x[index_of_largest]=g;
}
}
printf("Descending order\n");
for(i=0;i<=9;i++)printf("%d\n",x[i]);

return 0;
}

