// " Name : Mayank Jaat
//   date : 16-july-26
//   assignment : delete from beginning,end or position in doubly linked list.
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

struct node
{
int num;
struct node *next,*previous;
};
struct doubly_linked_list
{
struct node *top;
struct node *bottom;
};

void insert_at_end(int num,struct doubly_linked_list *list)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=num;
t->next=NULL;
t->next=NULL;
if(list->top==NULL)list->top=list->bottom=t;
else
{
t->previous=list->bottom;
list->bottom->next=t;
list->bottom=t;
}
}
void insert_at_top(int num,struct doubly_linked_list *list)
{
struct node *t;
t=(struct node *)malloc(sizeof(struct node));
t->num=num;
t->next=NULL;
t->previous=NULL;
if(list->top==NULL)list->top=list->bottom=t;
else
{
t->next=list->top;
list->top->previous=t;
list->top=t;
}
}
void insert_at_position(int num,int pos,struct doubly_linked_list *list)
{
int x;
struct node *t,*p1;
t=(struct node *)malloc(sizeof(struct node));
t->num=num;
t->next=NULL;
t->previous=NULL;
if(list->top==NULL)
{
list->top=list->bottom=t;
return;
} 
x=0;
p1=list->top;
while(p1!=NULL && x<pos)
{
p1=p1->next;
x++;
}
if(p1==NULL)//add at end
{
list->bottom->next=t;
t->previous=list->bottom;
list->bottom=t;
return;
}
if(p1==list->top)
{
t->next=list->top;
list->top->previous=t;
list->top=t;
return;
}
p1->previous->next=t;
t->previous=p1->previous;
p1->previous=t;
t->next=p1;
}

void remove_at_position(int pos,struct doubly_linked_list *list)
{
int x;
struct node *p1;
if(list->top==NULL)return;
x=0;
p1=list->top;
while(p1!=NULL && x<pos)
{
p1=p1->next;
x++;
}
if(p1==NULL)
{
printf("invalid position\n");
return;
}
if(p1==list->top)
{
list->top->previous=p1->previous;
list->top=p1->next;
free(p1);
return;
}
if(p1==list->bottom)
{
p1->previous->next=p1->next;
list->bottom=p1->previous;
free(p1);
return;
}
p1->next->previous=p1->previous;
p1->previous->next=p1->next;
free(p1);
}

void traversal_top_to_bottom(struct doubly_linked_list *list)
{
struct node *t;
for(t=list->top;t!=NULL;t=t->next)
{
printf("%d\n",t->num);
}
}

void traversal_bottom_to_top(struct doubly_linked_list *list)
{
struct node *t;
for(t=list->bottom;t!=NULL;t=t->previous)
{
printf("%d\n",t->num);
}
}

void clear_all(struct doubly_linked_list *list)
{
struct node *t;
if(list->top==NULL)return;
t=list->top;
list->top=list->top->next;
free(t);
if(list->top==NULL)list->bottom=NULL;
}

int main()
{
int num;
int choice;
int pos;
struct doubly_linked_list dll;
dll.top=NULL;
dll.bottom=NULL;

while(1)
{
printf("1.insert at end\n");
printf("2.insert at top\n");
printf("3.insert at position\n");
printf("4.remove at position\n");
printf("5.traversal top to bottom\n");
printf("6.traversal bottom to top\n");
printf("7.exit\n");
printf("Enter your choice: ");
scanf("%d",&choice);

if(choice==1)
{
printf("Enter a num insert at end: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_end(num,&dll);
}else if(choice==2)
{
printf("Enter a num insert at top: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_top(num,&dll);
}else if(choice==3)
{
printf("Enter a num: ");
scanf("%d",&num);
clear_stdin_buffer();
printf("Enter a position: ");
scanf("%d",&pos);
clear_stdin_buffer();
insert_at_position(num,pos,&dll);
}else if(choice==4)
{
printf("Enter position: ");
scanf("%d",&pos);
remove_at_position(pos,&dll);
}else if(choice==5)
{
traversal_top_to_bottom(&dll);
}else if(choice==6)
{
traversal_bottom_to_top(&dll);
}else if(choice==7)
{
clear_all(&dll);
break;
}
else
{
printf("invalid choice\n");
}
}

return 0;
}
