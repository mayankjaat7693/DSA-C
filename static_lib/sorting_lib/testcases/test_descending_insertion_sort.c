#include<sort.h>
#include<io-lib.h>
#include<stdio.h>
int main()
{
int arr[10];
int e;
int *x;
for(e=0;e<10;++e)
{
arr[e]=accept_int_input("Enter a number :  ");
}
x=descending_insertion_sort(arr,10);
for(e=0;e<10;++e)printf("%d\n",x[e]);
return 0;
}
