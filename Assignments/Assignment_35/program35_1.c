/*
    input:  HE llo WOr lD

    output: 3
*/
#include<stdio.h>
#include<stdlib.h>
/*
int WhiteSpace(char * str){
    int iCount=0;
    while(*str!='\0'){
        if(*str==' '){
            iCount++;
        }
        str++;
    }
    return iCount;
}
*/
int WhiteSpace(char * str){
    static int iCount=0;
    if(*str!='\0'){
        if(*str==' '){
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCount;
}

int main(){
    int iRet=0;
    char arr[20];
    printf("Enter the string:\n");
    scanf("%[^\n]s",arr);

    iRet=WhiteSpace(arr);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}