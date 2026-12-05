/*
    input:5

    output: *   *   *   *   *
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(int iNo){
    int iCnt=0;
    iCnt=1;
    while(iCnt<=iNo){
        printf("*\t");
        iCnt++;
    }
}
*/
void Display(int iNo){
    static int iCnt=1;
    
    if(iCnt<=iNo){
        printf("*\t");
        iCnt++;
        Display(iNo);
    }
}

int main(){
    int iValue=0;
    printf("Enter the number:\n");
    scanf("%d",&iValue);
    Display(iValue);
    return EXIT_SUCCESS;
}