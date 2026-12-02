/*
    input: N: 6
           No:66
           Elements: 85  66  3  66  93  88 

    output:3
    input: N: 6
           No: 93
           Elements: 85  66  3  66  93  88

    output:4
    input: N: 6
           No: 12
           Elements: 85  11  3  15  11  111

    output:-1
*/
#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int arr[],int iLength,int iNo){
    int iCnt=0;
    int iCount=0;
    for(iCnt=iLength;iCnt>=0;iCnt--){
        if(arr[iCnt]==iNo){
            return iCnt;
            break;
        }
    }
    return -1;
}

int main()
{
    int iSize=0,iRet=0,iCnt=0,iValue=0;
    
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
    
    iRet=FirstOcc(p,iSize,iValue);
    printf("%d",iRet);

    free(p);
    return EXIT_SUCCESS;
}