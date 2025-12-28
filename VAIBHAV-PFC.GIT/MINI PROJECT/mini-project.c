// Q. Write a C program to check whether a given 3-digit number is an Armstrong number or not.

#include <stdio.h>

int main() {
    int num, temp, digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    temp = num;

    while (temp != 0) {
        count++;
        temp /= 10;
    }

    temp = num;

    while (temp != 0) {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp /= 10;
    }

    if (sum == num)
        printf("Valid Armstrong Number");
    else
        printf("Invalid Armstrong Number");

    return 0;
}
