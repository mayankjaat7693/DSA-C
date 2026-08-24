//  using Shell_Sort algrithm array sort in Ascending and Descending order
#include<stdio.h>
int main()
{
int x[10];
int distance;
int num;
int e,f,j;
int i;

for(i=0;i<=9;++i)
{
printf("Enter a number: ");
scanf("%d",&x[i]);
}

distance=3;
while(distance>0)
{
for(e=distance;e<=9;e+=distance)
{
num=x[e];
for(f=e-distance;f>=0&&x[f]>num;f-=distance)
{
x[f+distance]=x[f];
}
x[f+distance]=num;
}
--distance;
}
printf("Ascending order\n");
for(i=0;i<=9;++i)printf("%d\n",x[i]);

distance=3;
while(distance>0)
{
for(e=distance;e<=9;e+=distance)
{
num=x[e];
for(f=e-distance;f>=0&&x[f]<num;f-=distance)
{
x[f+distance]=x[f];
}
x[f+distance]=num;
}
--distance;
}
printf("Descending order\n");
for(i=0;i<=9;++i)printf("%d\n",x[i]);
return 0;
}




