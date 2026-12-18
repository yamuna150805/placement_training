#include<stdio.h>
#include<string.h>
int main(){
    char name[]="yamuna";
    char *p=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c",*(p+i));
    }
    printf("\n");
    //find length without using strlen
    char programming[]="java";
    int i=0;
    while(programming[i]!='\0'){
        i++;
    }
    printf("%d",i);
}