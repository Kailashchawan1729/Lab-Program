#include<stdio.h>
#include<stdlib.h>

struct node{
int data;
struct node*next;
};

void display(struct node*ptr)
{
    while(ptr!=NULL)
    {
        printf("%d\n",ptr->data);
        ptr=ptr->next;
    }
}
struct node*deletionAtBeginning(struct node * head)
{
  struct node*ptr=head;
  head = head->next;
  free(ptr);
  return head;
}
struct node*deletionAtIndex(struct node * head,int index)
{
  struct node*p=head;
  struct node*q=head->next;
  head = head->next;
  free(ptr);
  return head;
}
int main ()
{
    struct node*head;
    struct node*second;
    struct node*third;
    struct node*fourth;

    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));

    head->data=10;
    head->next=second;

    second->data=20;
    second->next=third;

    third->data=30;
    third->next=fourth;

    fourth->data=40;
    fourth->next=NULL;

    printf("elements before deletion\n");
    display(head);

    printf("elements after deletion at beginning\n");
    head=deletionAtBeginning(head);
    display(head);

    return 0;

}
