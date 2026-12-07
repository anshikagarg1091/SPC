// Topic: Sum of even and odd elements in an array
#include <stdio.h>
int main() {
    int a[100], n, i, even = 0, odd = 0;
    printf("Enter size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0)
            even += a[i];
        else
            odd += a[i];
    }

    printf("Even sum = %d\nOdd sum = %d", even, odd);
    return 0;
}
