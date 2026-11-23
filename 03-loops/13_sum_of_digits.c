#include <stdio.h>

int main() {
    long long n;
    int sum = 0, digit;

    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    if (n < 0) {
        n = -n;
    }

    while (n != 0) {
        digit = n % 10; 
        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of digits: %d\n", sum);

    return 0;
}
