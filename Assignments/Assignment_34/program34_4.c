/*
    input:  5

    output: 120
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Fact(int iNo){
    int iCnt=1;
    int iFact=1;
    while(iCnt<=iNo){
        iFact=iFact*iCnt;
        iCnt++;
    }
    return iFact;
}
*/
int Fact(int iNo){
    static int iCnt=1;
    static int iFact=1;
    if(iCnt<=iNo){
        iFact=iFact*iCnt;
        iCnt++;
        Fact(iNo);
    }
    return iFact;
}

int main(){
    int iValue=0,iRet=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);
    iRet=Fact(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}