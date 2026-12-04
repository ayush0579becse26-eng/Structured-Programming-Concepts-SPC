/* Experiment 12
 * Aim: Create a program to check a number is Armstrong or not using for loop.
 */

#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, j, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
        count++;                          // count the digits

    for (temp = num; temp > 0; temp = temp / 10) {
        digit = temp % 10;
        power = 1;
        for (j = 1; j <= count; j++)
            power = power * digit;        // digit raised to the power count
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
