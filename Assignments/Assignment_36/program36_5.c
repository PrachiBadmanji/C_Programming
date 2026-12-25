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
int Minimum(PNODE Head)
{   
    if(Head==NULL)
    {
        return -1;
    }
    PNODE temp=NULL;
    temp=Head;
    int iMin=0;
    if(Head==NULL)
    {
        return -1;
    }
    iMin=temp->data;
    while(temp!=NULL)
    {   
        if(temp->data<iMin){
            iMin=temp->data;
        }
        temp=temp->next;
    }
    return iMin;
}

int main()
{
    PNODE First=NULL;
    int iRet=0;
    InsertFirst(&First,240);
    InsertFirst(&First,20);
    InsertFirst(&First,230);
    InsertFirst(&First,110);
    InsertFirst(&First,640);

    iRet=Minimum(First);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}