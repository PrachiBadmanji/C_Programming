/*
    input: N: 6
           Elements: 15  66  3  70  10  88 

    output:45
    input: N: 6
           Elements: 44  66  72  70  10  88

    output:0
*/
#include<stdio.h>
#include<stdlib.h>

int Product(int arr[],int iLength){
    int iCnt=0,iProduct=1;
    for(iCnt=0;iCnt<iLength;iCnt++){
        if(arr[iCnt]%2==1){
            iProduct=iProduct*arr[iCnt];
        }
    }
    if(iProduct==1){
        return 0;
    }
    return iProduct;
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
    
    iRet=Product(p,iSize);
    printf("%d",iRet);

    free(p);
    return EXIT_SUCCESS;
}