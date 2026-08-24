// " Name : Mayank Jaat
//   date : 16-july-26
//   assignment : doubly linked list using global pointer (top and bottom)
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

struct node
{
int num;
struct node *next;
struct node *previous;
};
struct node *top;                            // global pointer 
struct node *bottom;

void add_at_end(int element)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
t->previous=NULL;
if(top==NULL)
{
top=bottom=t;
}
else
{
bottom->next=t;
t->previous=bottom;
bottom=t;
}
}

void insert_at_top(int element)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
t->previous=NULL;
if(top==NULL)
{
top=bottom=t;
}
else
{
top->previous=t;
t->next=top;
top=t;
}
}

void insert_at_position(int pos,int element)
{
struct node *t,*p1;
int x;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
t->previous=NULL;
if(top==NULL)
{
top=bottom=t;
return;
}
x=0;
p1=top;
while(p1!=NULL && x<pos)
{
p1=p1->next;
x++;
}
if(p1==NULL)//add at end
{
bottom->next=t;
t->previous=bottom;
bottom=t;
return;
}
if(p1==top)
{
t->next=top;
top->previous=t;
top=t;
return;
}
p1->previous->next=t;
t->previous=p1->previous;
t->next=p1;
p1->previous=t;
}

void remove_from_end()
{
struct node *t;
if(top==NULL)return;
t=bottom;
bottom=t->previous;
bottom->next=t->next;
free(t);
}

void remove_from_top()
{
struct node *t;
if(top==NULL)return;
t=top;
top=t->next;
top->previous=t->previous;
free(t);
}

void remove_from_position(int pos)
{
struct node *p1;
int x;
if(top==NULL)return;
x=0;
p1=top;
while(p1!=NULL && x<pos)
{
p1=p1->next;
x++;
}
if(p1==NULL)
{
printf("invalid position !\n");
return;
}
if(p1==top)//remove from top
{
top=top->next;
top->previous=p1->previous;
free(p1);
return;
}
p1->previous->next=p1->next;
p1->next->previous=p1->previous;
free(p1);
}

void traverse_top_to_bottom()
{
struct node *t;
if(top==NULL)return;
for(t=top;t!=NULL;t=t->next)printf("%d\n",t->num);
}

void traverse_bottom_to_top()
{
struct node *t;
if(top==NULL)return;
for(t=bottom;t!=NULL;t=t->previous)printf("%d\n",t->num);
}

void search(int)
{
struct node *t;
if(top==NULL)return;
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
printf("%d does not exists\n");
}

void clear_all()
{
struct node *t;
t=top;
top=top->next;
top->previous=t->previous;
free(t);
}

int main()
{
int choice;
int num;
int pos;
top=NULL;
bottom=NULL;

while(1)
{
printf("1.add at end\n");
printf("2.insert at top\n");
printf("3.insert at position\n");
printf("4.remove from end\n");
printf("5.remove from top\n");
printf("6.remove from position\n");
printf("7.traverse top to bottom\n");
printf("8.traverse bottom to top\n");
printf("9.search\n");
printf("10.exit\n");

printf("Enter your choice:  ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
add_at_end(num);
}else if(choice==2)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_top(num);
}else if(choice==3)
{
printf("Enter position: ");
scanf("%d",&pos);
printf("Enter number:  ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_position(pos,num);
}else if(choice==4)
{
remove_from_end();
}else if(choice==5)
{
remove_from_top();
}else if(choice==6)
{
printf("Enter position:  ");
scanf("%d",&pos);
remove_from_position(pos);
}else if(choice==7)
{
traverse_top_to_bottom();
}else if(choice==8)
{
traverse_bottom_to_top();
}else if(choice==9)
{
printf("search\n");
scanf("%d",&num);
clear_stdin_buffer();
search(num);
}else if(choice==10)
{
clear_all();
break;
}else
{
printf("invalid choice !\n");
}
}

return 0;
}




