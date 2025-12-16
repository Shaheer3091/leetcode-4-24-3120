#include <stdio.h>

int climbStairs(int n) {
    if (n == 0 || n == 1)
        return 1;
    return climbStairs(n - 1) + climbStairs(n - 2);
}

int main() {
    int n;
    int result;

    n = 3;
    result = climbStairs(n);

    printf("%d\n", result);

    return 0;
}

