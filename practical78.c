// Topic: Calculate average of array elements
#include <stdio.h>
int main() {
    int a[100], n, i, sum = 0;
    float average;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    average = (float)sum / n;
    printf("Average = %.2f", average);

    return 0;
}
