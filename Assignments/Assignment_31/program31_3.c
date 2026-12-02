/*
    input: N: 6
           Elements: 85  66  3  66  93  88 

    output:90 (93-3)
*/
#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[],int iLength){
    int iCnt=0;
    int iMin=arr[0];
    int iMax=arr[0];
    for(iCnt=0;iCnt<iLength;iCnt++){
        if(arr[iCnt]<iMin){
            iMin=arr[iCnt];
        }
        if(arr[iCnt]>iMax){
            iMax=arr[iCnt];
        }
    }
    return iMax-iMin;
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
    
    iRet=Difference(p,iSize);
    printf("%d",iRet);

    free(p);
    return EXIT_SUCCESS;
}