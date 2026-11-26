#include <stdio.h>

int main() {
    long long n, original_n;
    long long reverse = 0;
    int digit;

    printf("Enter a number: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    original_n = n;

    if (n < 0) {
        n = -n;
    }

    while (n != 0) {
        digit = n % 10;             
        reverse = (reverse * 10) + digit;
        n = n / 10;                  
    }

    if (original_n < 0) {
        reverse = -reverse;
    }

    printf("Reversed number: %lld\n", reverse);

    return 0;
}
