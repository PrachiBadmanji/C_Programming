/*
    input:  HElloWOrlD

    output: 5
*/
#include<stdio.h>
#include<stdlib.h>
/*
int Small(char * str){
    int iCount=0;
    while(*str!='\0'){
        if(*str>='a' && *str<='z'){
            iCount++;
        }
        str++;
    }
    return iCount;
}
*/
int Small(char * str){
    static int iCount=0;
    if(*str!='\0'){
        if(*str>='a' && *str<='z'){
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main(){
    int iRet=0;
    char arr[20];
    printf("Enter the string:\n");
    scanf("%[^\n]s",arr);

    iRet=Small(arr);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}