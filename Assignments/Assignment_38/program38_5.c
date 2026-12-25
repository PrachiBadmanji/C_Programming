#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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
void DisplayLarge(PNODE Head)
{   
    int iDigit=0;
    int iMax=0;
    int iNo=0;
    while(Head!=NULL)
    {   
        iNo = Head->data;
        iMax=INT_MIN;
        if(iNo==0)
        {
            iMax=0;
        }
        while(iNo!=0)
        {
            iDigit=iNo%10;
            if(iDigit>iMax){
                iMax=iDigit;
            }
            iNo=iNo/10;
        }
        printf("%d\t",iMax);
        Head=Head->next;
    }
}
int main()
{
    PNODE First=NULL;

    InsertFirst(&First,419);
    InsertFirst(&First,532);
    InsertFirst(&First,250);
    InsertFirst(&First,11);
    InsertFirst(&First,0);

    DisplayLarge(First);
    return EXIT_SUCCESS;
}