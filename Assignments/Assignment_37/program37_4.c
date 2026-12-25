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
    else{
        newn->next=*Head;
        *Head=newn;
    }
}
int SecMaximum(PNODE Head)
{   
    int secondMax=0;
    int iMax=Head->data;
    while(Head!=NULL)
    {   
        if(Head->data>iMax)
        {   
            secondMax=iMax;
            iMax=Head->data;
        }
        else if((Head->data < iMax) &&(Head->data > secondMax))
        {
            secondMax = Head->data;
        }
        Head=Head->next;
    }
    return secondMax;
}
int main()
{
    PNODE First=NULL;
    int iRet=0;
    InsertFirst(&First,240);
    InsertFirst(&First,320);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    iRet=SecMaximum(First);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}