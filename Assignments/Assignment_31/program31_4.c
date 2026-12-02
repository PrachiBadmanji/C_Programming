/*
    input: N: 6
           Elements: 8225  665  3  76  953  858 

    output: 665  953  858
*/
#include<stdio.h>
#include<stdlib.h>

void Digits(int arr[],int iLength){
    int iCnt=0,iCount=0,iNo=0;
    for(iCnt=0;iCnt<iLength;iCnt++){
        iCount=0;
        iNo=arr[iCnt];
        while(iNo!=0){
            iCount++;
            iNo=iNo/10;
        }
        if(iCount==3){
        printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int iSize=0,iRet=0,iCnt=0;
    
    int *p=NULL;
    
    printf("Enter number of elements:\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL){
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++){
        scanf("%d",&p[iCnt]);
    }
    
    Digits(p,iSize);

    free(p);
    return EXIT_SUCCESS;
}