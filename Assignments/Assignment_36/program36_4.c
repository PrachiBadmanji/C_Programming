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
int Maximum(PNODE Head)
{   
    if(Head==NULL)
    {
        return -1;
    }
    PNODE temp=NULL;
    temp=Head;
    int iMax=0;
    iMax=temp->data;
    while(temp!=NULL)
    {   
        if(temp->data>iMax){
            iMax=temp->data;
        }
        temp=temp->next;
    }
    return iMax;
}

int main()
{
    PNODE First=NULL;
    int iRet=0;
    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    iRet=Maximum(First);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}