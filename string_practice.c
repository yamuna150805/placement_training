#include<stdio.h>
#include<string.h>
int main(){
    //strings declaration
    char name[20]="yamuna";
    char name1[]="yams";
    char name2[]={'a','b','c','\0'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //string functions
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="hello";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char i[20]="hello";
    char j[20]="hello";
    printf("%d\n",strcmp(i,j));
    char k[20]="java script";
    strrev(k);
    printf("%s\n",k);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int chr;
    scanf("%d",&chr);
    printf("%c\n",chr);
    char ch1='A';
    ch1=ch1+32;
    printf("%c",ch1);
}