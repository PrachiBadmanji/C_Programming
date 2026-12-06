/*
    input:5

    output: 5   *   4   *   3   *   2   *   1   *
*/
#include<stdio.h>
#include<stdlib.h>
/*
void Display(int iNo){
    int iCnt=0;
    iCnt=iNo;
    while(iCnt>0){
        printf("%d\t*\t",iCnt);
        iCnt--;
    }
}
*/
void Display(int iNo){
    if(iNo>0){
        printf("%d\t*\t",iNo);
        Display(iNo-1);
    }
}

int main(){
    int iValue=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return EXIT_SUCCESS;
}