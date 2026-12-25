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
void DisplayPalindrome(PNODE Head)
{   
    int iDigit=0;
    int iRev=0;
    int iNo=0;
    int iNum=0;
    while(Head!=NULL)
    {   
        iRev=0;
        iNo = Head->data;
        iNum=iNo;
        while(iNo!=0)
        {
            iDigit=iNo%10;
            iRev=(iRev*10)+iDigit;
            iNo=iNo/10;
        }
        if(iRev==iNum)
        {
            printf("%d\t",iNum);
        }
        Head=Head->next;
    }
}
int main()
{
    PNODE First=NULL;
    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,414);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    DisplayPalindrome(First);
    return EXIT_SUCCESS;
}