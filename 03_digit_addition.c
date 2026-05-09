#include <stdio.h>

int main()
{
    int num, firstDigit, lastDigit;

    printf("Enter any number: ");
    scanf("%d", &num);

    lastDigit = num % 10;

    firstDigit = num;

    while (firstDigit >= 10)
    {
        firstDigit /= 10;
    }

    printf("Sum = %d", firstDigit + lastDigit);

    return 0;
}