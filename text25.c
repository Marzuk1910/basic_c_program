#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if(a > b)
        printf("Result = %d\n", a - b);
    else
        printf("Result = %d\n", b - a);
    return 0;
}
