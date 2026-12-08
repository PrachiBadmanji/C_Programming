/*
    input:  87983

    output: 9
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Max(int iNo){
    int iDigit=0;
    int iMax=0;
    while(iNo!=0){
        iDigit=iNo%10;
        if(iDigit>iMax){
            iMax=iDigit;
        }
        iNo=iNo/10;
    }
    return iMax;
}
*/
int Max(int iNo){
    static int iDigit=0;
    static int iMax=0;
    if(iNo!=0){
        iDigit=iNo%10;
        if(iDigit>iMax){
            iMax=iDigit;
        }
        iNo=iNo/10;
        Max(iNo);
    }
    return iMax;
}

int main(){
    int iRet=0,iValue=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet=Max(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}