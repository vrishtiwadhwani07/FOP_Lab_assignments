#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
long long factorial(int n) {
    if (n < 0) return -1; // Factorial not defined for negative numbers
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}
void printPrimeFactors(int n) {
    if (n <= 1) {
        printf("None");
        return;
    }
    while (n % 2 == 0) {
        printf("2 ");
        n /= 2;
    }
    for (int i = 3; i <= sqrt(n); i += 2) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }
    if (n > 2) printf("%d", n);
}

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);


    if (num >= 0)
        printf("a) Square Root: %.2f\n", sqrt(num));
    else
        printf("a) Square Root: Undefined for negative numbers\n");


    printf("b) Square: %d\n", num * num);


    printf("c) Cube: %d\n", num * num * num);


    if (isPrime(num))
        printf("d) %d is a Prime number\n", num);
    else
        printf("d) %d is not a Prime number\n", num);


    long long fact = factorial(num);
    if (fact != -1)
        printf("e) Factorial: %lld\n", fact);
    else
        printf("e) Factorial: Not defined for negative numbers\n");

    printf("f) Prime Factors: ");
    printPrimeFactors(num);
    printf("\n");

    return 0;
}
