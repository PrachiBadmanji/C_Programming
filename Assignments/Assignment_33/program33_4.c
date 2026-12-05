/*
    input:6

    output: A   B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(int iNo){
    int iCnt=0;
    iCnt=1;
    char ch='A';
    while(iCnt<=iNo){
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
}
*/
void Display(int iNo){
    static int iCnt=1;
    static char ch='A';
    if(iCnt<=iNo){
        printf("%c\t",ch);
        iCnt++;
        ch++;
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