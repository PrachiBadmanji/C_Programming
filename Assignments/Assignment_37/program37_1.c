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
void DisplayPerfect(PNODE Head)
{   
    int iSum=0,i=0;
    while(Head!=NULL)
    {   iSum=0;
        for(i=1;i<Head->data;i++){
            if(Head->data%i==0)
            {   
                iSum=iSum+i;
            }
        }
        
        if(Head->data==iSum)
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
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    DisplayPerfect(First);
    return EXIT_SUCCESS;
}