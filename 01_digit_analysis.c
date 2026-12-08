#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int num;
    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    int n = abs(num);
    int last_digit = n % 10;
    int first_digit = n;
    int reversed = 0, sum = 0, temp = n;

    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;
        reversed = reversed * 10 + digit;
        if (temp < 10) {
            first_digit = temp;
        }
        temp /= 10;
    }

    printf("First digit: %d\n", first_digit);
    printf("Last digit:  %d\n", last_digit);
    printf("Digit sum:   %d\n", sum);
    printf("Reversed:    %d\n", reversed);
    printf("Palindrome:  %s\n", (num >= 0 && reversed == n) ? "Yes" : "No");

    return 0;
}
