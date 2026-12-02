/*
    input: N: 6
           No:66
           Elements: 85  66  3  66  93  88 

    output:TRUE
    input: N: 6
           No: 12
           Elements: 85  11  3  15  11  111 

    output:FALSE
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int arr[],int iLength,int iNo){
    int iCnt=0;
    for(iCnt=0;iCnt<iLength;iCnt++){
        if(arr[iCnt]==iNo){
            return TRUE;
            break;
        }
    }
    return FALSE;
}

int main()
{
    int iSize=0,iRet=0,iCnt=0,iValue=0;
    BOOL bRet=FALSE;
    int *p=NULL;
    
    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    printf("Enter the number:\n");
    scanf("%d",&iValue);
    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL){
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++){
        scanf("%d",&p[iCnt]);
    }
    
    bRet=Check(p,iSize,iValue);
    if(bRet==TRUE){
        printf("Number is present");
    }
    else{
        printf("Number is not present");
    }

    free(p);
    return EXIT_SUCCESS;
}