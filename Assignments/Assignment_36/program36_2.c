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
int SearchLastOcc(PNODE Head,int iNo)
{
    PNODE temp=NULL;
    temp=Head;
    int iCount=0,LastCount=0;
    while(temp!=NULL)
    {   iCount++;
        if(temp->data==iNo)
        {
            LastCount=iCount;
        }
        temp=temp->next;
    }
    return LastCount;
}

int main()
{
    PNODE First=NULL;
    int iRet=0;
    InsertFirst(&First,70);
    InsertFirst(&First,30);
    InsertFirst(&First,50);
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    iRet=SearchLastOcc(First,30);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}