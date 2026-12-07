// Topic: Find LCM
#include <stdio.h>
int main() {
    int a,b,m;
    scanf("%d%d",&a,&b);
    m=(a>b)?a:b;
    while(1) {
        if(m%a==0 && m%b==0) break;
        m++;
    }
    printf("LCM = %d",m);
    return 0;
}
