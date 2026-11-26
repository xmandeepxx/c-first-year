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

    if (n < 0) {
        printf("%lld is not a palindrome.\n", n);
        return 0;
    }

    original_n = n; 

    while (n != 0) {
        digit = n % 10;                
        reverse = (reverse * 10) + digit;
        n = n / 10;              
    }

    if (original_n == reverse) {
        printf("%lld is a palindrome number.\n", original_n);
    } else {
        printf("%lld is not a palindrome number.\n", original_n);
    }

    return 0;
}
