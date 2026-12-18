#include<stdio.h>
int main(){
    int a,b,count=0;
    int fir=0,sec=1,sum=0;
    scanf("%d %d",&a,&b);
    for(int i=1;;i++){
        sum=fir+sec;
        fir=sec;
        sec=sum;
        if(fir%a==0){
            count++;
            if(count==b){
                printf("%d",i);
                break;
            }
        }

    }
    return 0;

}