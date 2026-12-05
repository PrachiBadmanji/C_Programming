/*
    5   4   3   2   1
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(){
    int iCnt=0;
    iCnt=5;
    while(iCnt>0){
        printf("%d\t",iCnt);
        iCnt--;
    }
}
*/
void Display(){
    static int iCnt=5;
    
    if(iCnt>0){
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
}

int main(){
    Display();
    return EXIT_SUCCESS;
}