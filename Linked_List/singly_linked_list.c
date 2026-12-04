#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

typedef struct list_node
{
int num;
list_node *next;
}node;

typedef struct list_top_node
{
node *top;
}top_node;

void insert_at_top(int num,top_node *head)
{
node *t;
t=(node *)malloc(sizeof(node));
if(!t)
{
printf("Low Memory\n");
return;
}
t->num=num;
t->next=NULL;
if(!head->top)
{
head->top=t;
}
else
{
t->next=head->top;
head->top=t;
}
}

void insert_at_bottom(int num,top_node *head)
{
node *t,*j;
t=(node*)malloc(sizeof(node));
if(!t)
{
printf("Low Memory\n");
return;
}
t->num=num;
t->next=NULL;
if(!head->top)
{
head->top=t;
return;
}
j=head->top;
while(j->next!=NULL)j=j->next;
j->next=t;
}

void insert_at_position(int num,int pos,top_node *head)
{
node *t,*p1,*p2;
t=(node*)malloc(sizeof(node));
if(!t)
{
printf("Low memory\n");
return;
}
t->num=num;
t->next=NULL;
if(!head->top)
{
printf("List is Empty\n");
return;
}
int x=0;
p1=head->top;
while(p1!=NULL & x<pos)
{
p2=p1;
p1=p1->next;
x++;
}
if(p1==head->top)
{
t->next=head->top;
head->top=t;
return;
}
if(p1==NULL)
{
p2->next=t;
return;
}
p2->next=t;
t->next=p1;
}

void remove_at_top(top_node *head)
{
if(!head->top)
{
printf("List is Empty\n");
return;
}
head->top=head->top->next;
}

void remove_at_end(top_node *head)
{
if(!head->top)
{
printf("List is Empty\n");
return;
}
node *p1,*p2;
p1=head->top;
while(p1->next)
{
p2=p1;
p1=p1->next;
}
p2->next=NULL;
}

void remove_at_position(int pos,top_node *head)
{
if(!head->top)
{
printf("List is Empty\n");
return;
}
node *p1,*p2;
int x=0;
while(p1 && x<pos)
{
p2=p1;
p1=p1->next;
}
if(p1==head->top)
{
head->top=head->top->next;
return;
}
if(p1==NULL)
{
p2->next=NULL;
return;
}
p2->next=p1->next;
}

void traversal_top_to_bottom(top_node *head)
{
if(!head->top)return;
node *t;
t=head->top;
while(t)
{
printf("%d\n",t->num);
t=t->next;
}
}


void linked_list(int cll,top_node *head)
{
int choice,num,pos;
while(1)
{
printf("1.insert at top\n");
printf("2.insert at end\n");
printf("3.insert at position\n");
printf("4.remove at top\n");
printf("5.remove at end\n");
printf("6.remove at position\n");
printf("7.search in %d list\n",cll);
printf("8.traversal top to bottom\n");
printf("9.traversal bottom to top\n");
printf("10.Exit\n");
printf("Enter your choice: ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1)
{
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_top(num,head);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_bottom(num,head);
}else if(choice==3)
{
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
printf("Enter position: ");
scanf("%d",&pos);
clear_stdin_buffer();
insert_at_position(num,pos,head);
}else if(choice==4)
{
remove_at_top(head);
}else if(choice==5)
{
remove_at_end(head);
}else if(choice==6)
{
printf("Enter a postion: ");
scanf("%d",&pos);
clear_stdin_buffer();
remove_at_position(pos,head);
}else if(choice==7)
{
}else if(choice==8)
{
traversal_top_to_bottom(head);
}else if(choice==9)
{
}else if(choice==10)
{
break;
}else
{
printf("Invalid choice");
}
}
}

int main()
{
int choice,req,cll;
while(1)
{
printf("1.mutliple collection you need\n");
printf("2.single collection you need\n");
printf("3.Exit\n");
printf("Enter your choice: ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1)
{
printf("How many collection you need: ");
scanf("%d",&req);
clear_stdin_buffer();
top_node *head=(top_node *)malloc(sizeof(top_node)*req);
for(int x=0;x<req;x++)head[x].top=NULL;
while(1)
{
printf("0.EXIT\n");
for(int x=0;x<req;x++)
{
printf("%d.list of collection\n",x+1);
}
printf("Enter collection number: ");
scanf("%d",&cll);
if(cll==0)break;
clear_stdin_buffer();
linked_list(cll,&(head[cll-1]));
}
}else if(choice==2)
{
top_node head;
head.top=NULL;
linked_list(1,&head);
}else if(choice==3)
{
break;
}else
{
printf("Invalid choice\n");
continue;
}
}
return 0;
}
