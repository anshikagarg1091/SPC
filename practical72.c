// Topic: Check whether a number is strong
#include <stdio.h>
int main() {
    int n, temp, digit, i, fact, sum = 0;
    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;
    while(temp > 0) {
        digit = temp % 10;
        fact = 1;

        for(i = 1; i <= digit; i++)
            fact *= i;

        sum += fact;
        temp /= 10;
    }

    if(n >= 0 && sum == n)
        printf("Strong number");
    else
        printf("Not a strong number");

    return 0;
}
