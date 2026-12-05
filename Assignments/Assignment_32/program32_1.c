/*
    *   *   *   *   *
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
    Display(5);
    return EXIT_SUCCESS;
}