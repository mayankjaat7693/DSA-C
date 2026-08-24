// singly linked list using global pointer 
#include<stdio.h>
#include<stdlib.h>
struct node 
{
int num;
struct node *next;
};
struct top_of_node
{
struct node *top;
};

void add_at_end(int element,struct top_of_node *s)
{
struct node *t,*j;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
if(s->top==NULL)s->top=t;
else
{
j=s->top;
while(j->next!=NULL)
{
j=j->next;
}
j->next=t;
}
}

void insert_at_top(int element,struct top_of_node *s)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=s->top;
s->top=t;
}

void insert_at_position(int element,int pos,struct top_of_node *s)
{
struct node *t,*p1,*p2;
int x;
t=(struct node *)malloc(sizeof(struct node));
t->num=element;
t->next=NULL;
if(s->top==NULL)
{
s->top=t;
return;
}
x=0;
p1=s->top;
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
if(p1==s->top)//add at top
{
p1->next=s->top;
s->top=t;
return;
}
p2->next=t;
t->next=p1;
}

void remove_from_position(int pos,struct top_of_node *s)
{
int x;
struct node *p1,*p2;
if(s->top==NULL)
{
printf("empty list\n");
return;
}
x=0;
p1=s->top;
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
if(p1==s->top)
{
s->top=p1->next;
free(p1);
return;
}
p2->next=p1->next;
free(p1);
}

void traverse_top_to_bottom(struct top_of_node *s)
{
struct node *t;
if(s->top==NULL)return;
for(t=s->top;t!=NULL;t=t->next)printf("%d\n",t->num);
}

void __traverse_bottom_to_top(struct node *t)
{
if(t==NULL)return;
__traverse_bottom_to_top(t->next);
printf("%d\n",t->num);
}

void traverse_bottom_to_top(struct top_of_node *s)
{
__traverse_bottom_to_top(s->top);
}

void clear_all(struct top_of_node *s)
{
struct node *t;
if(s->top==NULL)return;
t=s->top;
s->top=t->next;
free(t);
}

int main()
{
struct top_of_node t;
int choice;
int i;
int num;
int pos;
t.top=NULL;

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
add_at_end(num,&t);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
insert_at_top(num,&t);
}else if(choice==3)
{
printf("Enter position: ");
scanf("%d",&pos);
printf("Enter number: ");
scanf("%d",&num);
insert_at_position(num,pos,&t);
}else if(choice==4)
{
printf("Enter position:  ");
scanf("%d",&pos);
remove_from_position(pos,&t);
}else if(choice==5)
{
traverse_top_to_bottom(&t);
}else if(choice==6)
{
traverse_bottom_to_top(&t);
}else if(choice==7)
{
clear_all(&t);
break;
}else 
{
printf("invalid position\n");
}
}

return 0;
}
