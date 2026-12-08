/*
    input:  523

    output: 325
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Reverse(int iNo){
    int iDigit=0,iRev=0;
    while(iNo!=0){
        iDigit=iNo%10;
        iRev=(iRev*10)+iDigit;
        iNo=iNo/10;
    }
    return iRev;
}
*/

int Reverse(int iNo){
    static int iDigit=0,iRev=0;
    if(iNo!=0){
        iDigit=iNo%10;
        iRev=(iRev*10)+iDigit;
        iNo=iNo/10;
        Reverse(iNo);
    }
    return iRev;
}

int main(){
    int iValue=0,iRet=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet=Reverse(iValue);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}