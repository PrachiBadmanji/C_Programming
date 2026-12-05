/*
    1   2   3   4   5
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(int iNo){
    int iCnt=0;
    iCnt=1;
    while(iCnt<=iNo){
        printf("%d\t",iCnt);
        iCnt++;
    }
}
*/
void Display(int iNo){
    static int iCnt=1;
    
    if(iCnt<=iNo){
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
}

int main(){
    Display(5);
    return EXIT_SUCCESS;
}