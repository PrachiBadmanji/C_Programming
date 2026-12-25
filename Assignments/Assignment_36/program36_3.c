#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head,int iNo)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));
    newn->data=iNo;
    newn->next=NULL;

    if(*Head==NULL)
    {
        *Head=newn;
    }
    else
    {
        newn->next=*Head;
        *Head=newn;
    }
}
int Addition(PNODE Head)
{
    PNODE temp=NULL;
    temp=Head;
    int iSum=0;
    while(temp!=NULL)
    {   
        iSum=iSum+temp->data;
        temp=temp->next;
    }
    return iSum;
}

int main()
{
    PNODE First=NULL;
    int iRet=0;
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    iRet=Addition(First);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}