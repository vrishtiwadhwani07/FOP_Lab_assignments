#include <stdio.h>

int main() {
    float basic, hra, ta, gross, prof_tax, net;
    
    //Input basic pay
    printf("Enter Basic Pay: ");
    scanf("%f", &basic);

    //Calculations
    hra=0.10* basic;
    ta=0.05*basic;
    gross= basic + hra + ta;
    prof_tax=0.02*gross;
    net= gross - prof_tax;

    //Output results
    printf("\nBasic Pay   :%.2f", basic);
    printf("\nHRA(10%%)   :%.2f", hra);
    printf("\nTA(5%%)     :%.2f", ta);
    printf("\nGross Salary :%.2f", gross);
    printf("\nProfessional Tax :%.2f", prof_tax);
    printf("\nNet Salary  :%2.f", net);
    
    return 0;
}