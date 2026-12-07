// Topic: Copy one string into another
#include <stdio.h>
#include <string.h>
int main() {
    char a[100],b[100];
    scanf("%99s",a);
    strcpy(b,a);
    printf("Copied string = %s",b);
    return 0;
}
