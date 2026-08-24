// singly linked list using global pointer 
#include<stdio.h>
#include<stdlib.h>
struct node 
{
int num;
struct node *next;
};
struct node *top;

void add_at_end(int element)
{
struct node *t,*j;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
if(top==NULL)top=t;
else
{
j=top;
while(j->next!=NULL)
{
j=j->next;
}
j->next=t;
}
}

void insert_at_top(int element)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=top;
top=t;
}

void insert_at_position(int element,int pos)
{
struct node *t,*p1,*p2;
int x;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
if(top==NULL)
{
top=t;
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
if(p1==NULL)//add at end
{
p2->next=t;
return;
}
if(p1==top)//add at top
{
p1->next=top;
top=t;
return;
}
p2->next=t;
t->next=p1;
}

void remove_from_position(int pos)
{
int x;
struct node *p1,*p2;
if(top==NULL)
{
printf("empty list\n");
return;
}
x=0;
p1=top;
while(p1!=NULL && x<pos)
{
p2=p1;
p1=p1->next;
x++;
}
if(p1==NULL)
{
printf("invalid position\n");
return;
}
if(p1==top)
{
top=p1->next;
free(p1);
return;
}
p2->next=p1->next;
free(p1);
}

void traverse_top_to_bottom()
{
struct node *t;
if(top==NULL)return;
for(t=top;t!=NULL;t=t->next)printf("%d\n",t->num);
}

void __traverse_bottom_to_top(struct node *t)
{
if(t==NULL)return;
__traverse_bottom_to_top(t->next);
printf("%d\n",t->num);
}

void clear_all()
{
struct node *t;
if(top==NULL)return;
t=top;
top=t->next;
free(t);
}

void traverse_bottom_to_top()
{
__traverse_bottom_to_top(top);
}

int main()
{
int choice;
int i;
int num;
int pos;
top=NULL;

while(1)
{
printf("1.insert number at end\n");
printf("2.insert number at top\n");
printf("3.insert number at position\n");
printf("4.remove at position\n");
printf("5.traverse top to bottom\n");
printf("6.traverse bottom to top\n");
printf("7.exit\n");

printf("Enter your choice: ");
scanf("%d",&choice);

if(choice==1)
{
printf("Enter number: ");
scanf("%d",&num);
add_at_end(num);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
insert_at_top(num);
}else if(choice==3)
{
printf("Enter position: ");
scanf("%d",&pos);
printf("Enter number: ");
scanf("%d",&num);
insert_at_position(num,pos);
}else if(choice==4)
{
printf("Enter position:  ");
scanf("%d",&pos);
remove_from_position(pos);
}else if(choice==5)
{
traverse_top_to_bottom();
}else if(choice==6)
{
traverse_bottom_to_top();
}else if(choice==7)
{
clear_all();
break;
}else 
{
printf("invalid position\n");
}
}

return 0;
}
