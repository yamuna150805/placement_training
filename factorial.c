#include<stdio.h>
long long fact(long long n){
    if(n==0 || n==1)
        return 1;
        return n*fact(n-1);
    }

int main(){
    long long a=5;
    long long result=fact(a);
    printf("%lld",result);
}