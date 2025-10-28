#include<stdio.h>

int main (){

    float income, tax; 

    printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    scanf("%f", &income);

    if (income <= 5)
        tax = income * 5 / 100;
        
    else if (income > 5 && income <= 10)
        tax = income * 10 / 100;
        
    else
        tax = income * 15 / 100;

    printf("Thue thu nhap phai dong : %.2f\n", tax);

    return 0;
}


