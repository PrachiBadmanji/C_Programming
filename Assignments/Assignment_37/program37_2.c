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
void DisplayPrime(PNODE Head)
{   
    int iSum=0,iCount=0,i=0;
    while(Head!=NULL)
    {   
        iCount=0;
        for(i=2;i<Head->data;i++){
            if(Head->data%i==0)
            {   
                iCount++;
                break;
            }
        }
        
        if((Head->data > 1) && (iCount==0))
        {
            printf("%d\t",Head->data);
        }
        Head=Head->next;
    }
}
int main()
{
    PNODE First=NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayPrime(First);
    return EXIT_SUCCESS;
}