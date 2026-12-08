/*
    input:  87983

    output: 3
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Min(int iNo){
    int iDigit=0,iMin=9;
    if(iNo == 0)
    {
        return 0;
    }
    while(iNo!=0){
        iDigit=iNo%10;
        if(iDigit<iMin){
            iMin=iDigit;
        }
        iNo=iNo/10;
    }
    return iMin;
}
*/
int Min(int iNo){
    static int iDigit=0,iMin=9;
    if(iNo == 0)
    {
        return 0;
    }
    if(iNo!=0){
        iDigit=iNo%10;
        if(iDigit<iMin){
            iMin=iDigit;
        }
        iNo=iNo/10;
        Min(iNo);
    }
    return iMin;
}
int main(){
    int iValue=0,iRet=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet=Min(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}