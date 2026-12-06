/*
    input:  Hello

    output: 5
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Strlen(char *str){
    int iCnt=0;
    while(*str!='\0'){
        iCnt++;
        str++;
    }
    return iCnt;
}
*/
int Strlen(char *str){
    static int iCnt=0;
    if(*str!='\0'){
        iCnt++;
        str++;
        Strlen(str);
    }
    return iCnt;
}

int main(){
    int iRet=0;
    char arr[20];
    printf("Enter the string:\n");
    scanf("%s",arr);
    iRet=Strlen(arr);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}