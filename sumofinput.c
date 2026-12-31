#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("How many numbers? ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        int num;
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }
    printf("Sum = %d\n", sum);
    return 0;
}