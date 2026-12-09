#include<stdio.h>
int main()
{
    float amount,dis,g;
    scanf("%f",&amount);
    if(amount<1000)
    printf("no discount\n");
    else if(amount>=1000 && amount<=4900)
    {
        dis=5;
    g=amount*0.05;
    }
    else if("amount>=5000 && amount<=9999")
    {
    dis=10;
    g=amount*0.1;
    }
    else if(amount>=10000)
    {
    dis=20;
    g=amount*0.2;
    }
    printf("shopping amount is %f\n",amount);
    
    float total_amount;
    printf("the discount amount %f\n",g);
    printf("the final amount is %.2f",amount-g);
    return 0;
}