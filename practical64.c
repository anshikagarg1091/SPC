// Topic: Find second largest element in an array
#include <stdio.h>
int main() {
    int a[100], n, i, j, temp;
    printf("Enter size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }

    if(n >= 2 && a[0] != a[1])
        printf("Second largest = %d", a[1]);
    else
        printf("No distinct second largest element");

    return 0;
}
