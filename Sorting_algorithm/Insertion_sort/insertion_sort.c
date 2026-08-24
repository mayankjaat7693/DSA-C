// Insertion sort ascending and descending 
#include<stdio.h>
int main()
{
int x[10];
int e,f;
int num;
int i;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

for(e=1;e<=9;++e)
{
num=x[e];
for(f=e-1;f>=0&&x[f]>num;--f)
{
x[f+1]=x[f];
}
x[f+1]=num;
}
printf("Ascending order\n");
for(i=0;i<=9;++i)printf("%d\n",x[i]);

for(e=1;e<=9;++e)
{
num=x[e];
for(f=e-1;f>=0&&x[f]<num;--f)
{
x[f+1]=x[f];
}
x[f+1]=num;
}
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",x[i]);

return 0;
}
