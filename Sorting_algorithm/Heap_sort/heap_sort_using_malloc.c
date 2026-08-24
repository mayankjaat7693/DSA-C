// heap sort using malloc,malloc stand for memory allocation as user requirement
// Min and Max Heap Sort using poiter
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int requirement;
int *t;
int i;

printf("Enter your number how many are feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;
for(i=0;i<=requirement;i++)
{
printf("Enter a number: ");
scanf("%d",&t[i]);
}

*cc=requirement;
return t;
}

int* ascending_order(int *ptr,int sz)
{
int e,f,g;
int lci,rci;
int ci,pi,cmp_with;

for(e=1;e<=9;e++)
{
ci=e;
while(ci>0)
{
pi=+(ci-1)/2;
if(ptr[ci]<ptr[pi])break;

g=ptr[pi];
ptr[pi]=ptr[ci];
ptr[ci]=g;
ci=pi;
}
}

for(f=9;f>0;--f)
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
else cmp_with=rci;

if(ptr[pi]>ptr[cmp_with])break;
g=ptr[pi];
ptr[pi]=ptr[cmp_with];
ptr[cmp_with]=g;
pi=cmp_with;

}
}
return ptr;
}

int* descending_order(int *ptr,int sz)
{
int *p1,*p2,*p3;
int e,f,g;
int ci,pi;
int lci,rci,cmp_with;

for(e=1;e<=9;++e)
{
p1=ptr;
ci=e;
while(ci>0)
{
pi=(ci-1)/2;

if(*(p1+ci) > *(p1+pi))break;
g=*(p1+ci);
*(p1+ci)=*(p1+pi);
*(p1+pi)=g;
ci=pi;
}
}

for(f=9;f>0;--f)
{
pi=0;
p3=ptr+pi;
p2=ptr+f;
g=*p3;
*p3=*p2;
*p2=g;
p1=ptr;
while(1)
{
lci=(pi*2)+1;
rci=lci+1;
if(lci>=f)break;
if(rci>=f)cmp_with=lci;
else if(*(p1+lci) < *(p1+rci))cmp_with=lci;
else cmp_with=rci;

if(*(p1+pi)<*(p1+cmp_with))break;
g=*(p1+pi);
*(p1+pi)=*(p1+cmp_with);
*(p1+cmp_with)=g;
pi=cmp_with;
}
}
return ptr;
}

int main()
{
int count;
int i;
int *p,*t,*z;

z=get_requirement(&count);

p=ascending_order(z,count);
printf("Ascending order\n");
for(i=0;i<count;i++)printf("%d\n",p[i]);

t=descending_order(p,count);
printf("Descending order\n");
for(i=0;i<count;i++)printf("%d\n",t[i]);

free(z);
return 0;
}
