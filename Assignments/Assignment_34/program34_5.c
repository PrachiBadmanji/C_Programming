/*
    input:  523

    output: 30
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Mult(int iNo){
    int iMult=1;
    int iDigit=1;
    while(iNo!=0){
        iDigit=iNo%10;
        iMult=iMult*iDigit;
        iNo=iNo/10;
    }
    return iMult;
}
*/                  
int Mult(int iNo){
    static int iMult=1;
    static int iDigit=1;
    if(iNo!=0){
        iDigit=iNo%10;
        iMult=iMult*iDigit;
        iNo=iNo/10;
        Mult(iNo);
    }
    return iMult;
}

int main(){
    int iValue=0,iRet=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);
    iRet=Mult(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}