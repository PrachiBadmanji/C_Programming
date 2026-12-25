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
void SumDigit(PNODE Head)
{   
    int iDigit=0;
    int iSum=0;
    int i=0;
    int iNo=0;
    while(Head!=NULL)
    {   
        iSum=0;
        iNo = Head->data;
        while(iNo!=0)
        {
            iDigit=iNo%10;
            iSum=iSum+iDigit;
            iNo=iNo/10;
        }
        printf("%d\t",iSum);
        Head=Head->next;
    }
}
int main()
{
    PNODE First=NULL;
    InsertFirst(&First,640);
    InsertFirst(&First,240);
    InsertFirst(&First,20);
    InsertFirst(&First,230);
    InsertFirst(&First,110);

    SumDigit(First);
    return EXIT_SUCCESS;
}