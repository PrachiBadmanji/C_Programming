/*
    input: N: 7
           Elements: 85  66  3  80  93  88  90

    output:1 (4-3)
*/
#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[],int iLength){
    int iCnt=0;
    int iCountEven=0,iCountOdd=0;
    int iDiff=0;
    for(iCnt=0;iCnt<iLength;iCnt++){
        if(arr[iCnt]%2==0){
            iCountEven++;
        }
        else{
            iCountOdd++;
        }
    }
    iDiff=iCountEven-iCountOdd;
    return iDiff;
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
    iRet=Frequency(p,iSize);
    printf("%d",iRet);

    free(p);
    return EXIT_SUCCESS;
}