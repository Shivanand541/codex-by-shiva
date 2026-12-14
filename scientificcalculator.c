#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define PI 3.14159265358979323846
void displayMenu();
double toRadians(double degrees);
unsigned long long factorial(int n);
int main() 
{
    int choice;
    double num1, num2, result;
    int intNum;

    while (1)
     {
        displayMenu();
        printf("Enter your choice (0-13): ");
        if (scanf("%d", &choice) != 1)
         {
            printf("\n[Error] Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); 
            continue;
        }
        if (choice == 0)
         {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }
        switch (choice)
         {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4lf\n", num1 + num2);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4lf\n", num1 - num2);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4lf\n", num1 * num2);
                break;

            case 4:
                printf("Enter dividend and divisor: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 == 0) 
                {
                    printf("[Error] Division by zero is undefined.\n");
                }
                 else
                 {
                    printf("Result: %.4lf\n", num1 / num2);
                }
                 break;
            case 5: 
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.4lf\n", pow(num1, num2));
                break;

            case 6:
                printf("Enter a non-negative number: ");
                scanf("%lf", &num1);
                if (num1 < 0) {
                    printf("[Error] Cannot calculate square root of a negative number.\n");
                } else {
                    printf("Result: %.4lf\n", sqrt(num1));
                }
                break;

    
            case 7: 
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                printf("sin(%.2lf°) = %.4lf\n", num1, sin(toRadians(num1)));
                break;

            case 8: 
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                printf("cos(%.2lf°) = %.4lf\n", num1, cos(toRadians(num1)));
                break;

            case 9: 
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                if (fmod(fabs(num1), 180.0) == 90.0) {
                    printf("[Error] Tangent is undefined at %.2lf degrees.\n", num1);
                } else {
                    printf("tan(%.2lf°) = %.4lf\n", num1, tan(toRadians(num1)));
                }
                break;

            
            case 10: 
                printf("Enter a positive number: ");
                scanf("%lf", &num1);
                if (num1 <= 0) {
                    printf("[Error] Logarithm undefined for zero or negative numbers.\n");
                } else {
                    printf("ln(%.4lf) = %.4lf\n", num1, log(num1));
                }
                break;

            case 11:
                printf("Enter a positive number: ");
                scanf("%lf", &num1);
                if (num1 <= 0) {
                    printf("[Error] Logarithm undefined for zero or negative numbers.\n");
                } else {
                    printf("log10(%.4lf) = %.4lf\n", num1, log10(num1));
                }
                break;

            case 12: 
                printf("Enter a non-negative integer (0-20): ");
                scanf("%d", &intNum);
                if (intNum < 0 || intNum > 20) {
                    printf("[Error] Enter an integer between 0 and 20 to avoid overflow.\n");
                } else {
                    printf("%d! = %llu\n", intNum, factorial(intNum));
                }
                break;

            case 13: 
                printf("Enter two integers: ");
                int a, b;
                scanf("%d %d", &a, &b);
                if (b == 0) {
                    printf("[Error] Modulo by zero is undefined.\n");
                } else {
                    printf("Result: %d\n", a % b);
                }
                break;

            default:
                printf("[Error] Invalid choice. Please select between 0 and 13.\n");
        }
        printf("\n----------------------------------------\n");
    }

    return 0;
}

void displayMenu() {
    printf("\n=== SCIENTIFIC CALCULATOR ===\n");
    printf("1. Addition (+)          8. Cosine (cos)\n");
    printf("2. Subtraction (-)       9. Tangent (tan)\n");
    printf("3. Multiplication (*)   10. Natural Log (ln)\n");
    printf("4. Division (/)         11. Base-10 Log (log10)\n");
    printf("5. Power (x^y)          12. Factorial (n!)\n");
    printf("6. Square Root (√x)     13. Modulus (a %% b)\n");
    printf("7. Sine (sin)            0. Exit\n");
    printf("=============================\n");
}

double toRadians(double degrees)
{
    return degrees * (PI / 180.0);
}

unsigned long long factorial(int n)
 {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; ++i)
     {
        fact *= i;
    }
    return fact;
}
