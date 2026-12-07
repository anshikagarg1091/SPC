// Topic: Structure in C
#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
int main() {
    struct Student s;
    scanf("%d%49s%f",&s.roll,s.name,&s.marks);
    printf("%d %s %.2f",s.roll,s.name,s.marks);
    return 0;
}
