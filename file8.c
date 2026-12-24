#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\data.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0){
        printf("file deleted succesfully");
    }
    else{
        printf("file renaming successfully");
    }

}