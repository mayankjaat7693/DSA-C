/* Name : Mayank Jaat
   Date : 12 April 2026
   Assignment : two diamensional array ( matrix )
*/
#include<stdio.h>
int main()
{
int choice;
int x[3][3],y[3][3];
int row_total,column_total,grand_total;
int row_index,column_index;
do{
printf("1.Accept Data\n");
printf("2.Print Matrix\n");
printf("3.Transpose Matrix\n");
printf("4.Exit\n");
printf("Enter your choice: ");
scanf("%d",&choice);
if(choice==1)
{
for(row_index=0;row_index<=2;row_index++)
{
for(column_index=0;column_index<=2;column_index++)
{
printf("Enter data for (%d-%d): ",row_index,column_index);
scanf("%d",&x[row_index][column_index]);
}
}
continue;
}
if(choice==2)
{
grand_total=0;
for(row_index=0;row_index<=2;row_index++)
{
row_total=0;
for(column_index=0;column_index<=2;column_index++)
{
printf("%-13d",x[row_index][column_index]);
row_total=row_total+x[row_index][column_index];
grand_total=grand_total+x[row_index][column_index];
}
printf("%-13d",row_total);
printf("\n");
}
for(column_index=0;column_index<3;column_index++)
{
column_total=0;
for(row_index=0;row_index<3;row_index++)
{
column_total=column_total+x[row_index][column_index];
}
printf("%-13d",column_total);
}
printf("Grand Total: %-13d\n",grand_total);
continue;
}
if(choice==3)
{
for(row_index=0;row_index<=2;row_index++)
{
for(column_index=0;column_index<=2;column_index++)
{
y[column_index][row_index]=x[row_index][column_index];
}
}
for(row_index=0;row_index<=2;row_index++)
{
for(column_index=0;column_index<=2;column_index++)
{
x[row_index][column_index]=y[row_index][column_index];
}
}
printf("\n Matrix Transposed \n");
continue;
} 
if(choice<1 || choice>4)
{
printf("Invalid choice!!\n");
continue;
}
}while(choice!=4);
return 0;
}
