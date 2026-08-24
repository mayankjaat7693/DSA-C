// " Name : Mayank Jaat
//   date : 15-july-26
//   assignment : search and traversal without and with recursion in singly linked list.
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

typedef struct singly_linked_list_node 
{
int num;
struct singly_linked_list_node *next;
}node;

node *top;                        //global pointer of struct singly_liked_list_node

void add_at_beginning(int num)           //function for add at beginning
{
node *t;                           //typedef struct singly_linked_list_node
t=(node *)malloc(sizeof(node));   //memory allocation to node type structure 
t->num=num;
t->next=top;
top=t;
}

void insert_at_end(int num)            //function for insert at end
{
node *t,*j;
t=(node *)malloc(sizeof(node));
t->num=num;
t->next=NULL;
if(top==NULL)
{
top=t;
return;
}
j=top;
while(j->next!=NULL)
{
j=j->next;
}
j->next=t;
}

void insert_at_position(int pos,int num)                     //insert at position
{
node *t,*p1,*p2;
int x;
t=(node *)malloc(sizeof(node));
t->num=num;
t->next=NULL;
if(top==NULL)
{
top=t;
return;
}
p1=top;
x=0;
while(p1!=NULL && x<pos)
{
p2=p1;
p1=p1->next;
++x;
}
if(p1==NULL)               //add at end
{
p2->next=t;
return;
}
if(p1==top)              //add at beginning
{
t->next=top;
top=t;
return;
}
p2->next=t;               //add at any position
t->next=p1;
}

void delete_from_beginning()       //remove from top
{
node *t;
if(top==NULL)return;
t=top;
top=top->next;
free(t);
}

void delete_from_end()             //remove from end
{
node *j,*t;
if(top==NULL)return;
t=top;
while(t->next!=NULL)
{
j=t;
t=t->next;
}
j->next=NULL;
free(t);
}

void delete_from_position(int pos)     //remove from posiion
{
node *p1,*p2;
int x;
if(pos<0)
{
printf("invalid position!!!\n");
return;
}
x=0;
p1=top;
while(p1!=NULL && x<pos)
{
p2=p1;
p1=p1->next;
++x;
}
if(p1==NULL)                             // invalid position
{
printf("invalid position!!!!\n");
return;
}
if(p1==top)                               //remove from top
{
top=p1->next;
free(p1);
return;
}
p2->next=p1->next;                        //remove from position
free(p1);
}

void search(int num)
{
node *t;
if(top==NULL)
{
printf("list empty!!!\n%d does not exists\n",num);
return;
}
t=top;
while(t!=NULL)
{
if(t->num==num)
{
printf("%d is exists\n",num);
return;
}
t=t->next;
}
printf("%d does not exists\n",num);
}

void traversal_top_to_bottom()          //top to bottom traversal
{
node *t;
if(top==NULL)return;
for(t=top;t!=NULL;t=t->next)printf("%d\n",t->num);
}

void __traversal_bottom_to_top(node *t)      //bottom to top traversal using recursion
{
if(t==NULL)return;
__traversal_bottom_to_top(t->next);
printf("%d\n",t->num);
}

void traversal_bottom_to_top()
{
__traversal_bottom_to_top(top);
}

void print_for_check()       //this is print and see data where add
{
node *t;
if(top==NULL)return;
for(t=top;t!=NULL;t=t->next)printf("%d\n\n",t->num);
}

void clear_sll()                       //clear singly linked list
{
node *t;
while(top!=NULL)
{
t=top;
top=top->next;
free(t);
}
}


int main()
{
int pos;
int num;
int choice;

top=NULL;

while(1)  //infinite loop
{
printf("1.add at beginning\n");
printf("2.insert at end\n");
printf("3.insert at position\n");
printf("4.delete from beginning\n");
printf("5.delete from end\n");
printf("6.delete from position\n");
printf("7.search in SLL\n");
printf("8.traversal top to bottom\n");
printf("9.traversal bottom to top using recursion\n");
printf("10.print for check\n");
printf("11.exit\n");
printf("Enter your choice: ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
add_at_beginning(num);          //call function for add at beginning
}else if(choice==2)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_end(num);            //call function for add at end
}else if(choice==3)
{
printf("Enter a position: ");
scanf("%d",&pos);
clear_stdin_buffer();
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_position(pos,num);           //call fuction for add at position
}else if(choice==4)
{
delete_from_beginning();
}else if(choice==5)
{
delete_from_end();
}else if(choice==6)
{
printf("Enter a position\n");
scanf("%d",&pos);
clear_stdin_buffer();
delete_from_position(pos);            //call function for remove at position
}else if(choice==7)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
search(num);                           // search
}else if(choice==8)
{
traversal_top_to_bottom();        // without recursion
}else if(choice==9)
{
traversal_bottom_to_top();       // using recursion 
}else if(choice==10)
{
print_for_check();
}else if(choice==11)
{
clear_sll();                   //call fuction for clear data
break;
}else
{
printf("Invalid choice!!!");
continue;
}
}
return 0;
}
