#include<stdio.h>
int main()
{

    float salary,exp,bonus;
    scanf("%f",&salary);
    scanf("%f",&exp);
    if(exp>10)
        bonus=salary*0.20;
    
    else if(exp>=5 && exp<=10)
        bonus=salary*0.10;
    else
        bonus=salary*0.05;
    float final_salary=salary+bonus;
    printf("------ employee salary details ------\n");
    printf("salary: %.2f\n",salary);
    printf("bonus: %.2f\n",bonus);
    printf("final salary: %.2f\n",final_salary);
    

}