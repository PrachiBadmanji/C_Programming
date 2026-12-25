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
void DisplaySmall(PNODE Head)
{   
    int iDigit=0;
    int iMin=0;
    int iNo=0;
    while(Head!=NULL)
    {   
        iNo = Head->data;
        iMin=INT_MAX;
        if(iNo == 0)
        {
            iMin = 0;
        }
        while(iNo!=0)
        {
            iDigit=iNo%10;
            if(iDigit<iMin){
                iMin=iDigit;
            }
            iNo=iNo/10;
        }
        printf("%d\t",iMin);
        Head=Head->next;
    }
}
int main()
{
    PNODE First=NULL;

    InsertFirst(&First,41);
    InsertFirst(&First,32);
    InsertFirst(&First,20);
    InsertFirst(&First,11);
    InsertFirst(&First,0);

    DisplaySmall(First);
    return EXIT_SUCCESS;
}