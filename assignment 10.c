#include <stdio.h>

int main(){
    int choice;
    float a,b,result;
    printf("MENU\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");
    printf("Enter your choice(1-4):");
    scanf("%d",&choice);
    printf("Enter two numbers:");
    scanf("%f %f",&a,&b);
    switch(choice)
        {
        case 1:
        result=a+b;
            printf("Addition =%.2f",result);
            break;
    case 2:
        result=a-b;
            printf("Subtraction =%.2f",result);
            break;
    case 3:
        printf("Multiplication =%.2f",result);
    break;
    case 4:
        if(b!=0)
        {
        result=a/b;
        printf("division =%.2f",result);    
        }
            else{
                printf("Error:Division by zero is not allowed");
            }
            break;

            default:
            printf("Invalid choice!Please select between 1 and 4");
        }

    return 0;
}