#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt.txt","a");
    if(ptr==NULL){
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"\n only three years to go for completing the undergraduate degree in 2029!!!");
    fclose(ptr);
    printf("confirmed");
}