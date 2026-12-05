/*
    A   B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(){
    int iCnt=0;
    iCnt=1;
    char ch='A';
    while(iCnt<=6){
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
}
*/
void Display(){
    static int iCnt=1;
    static char ch='A';
    if(iCnt<=6){
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display();
    }
}

int main(){
    Display();
    return EXIT_SUCCESS;
}