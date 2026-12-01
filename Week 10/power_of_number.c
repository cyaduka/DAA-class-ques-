// Power of a Number (a^n)
// 1. Simple method: multiply a, n times          -> O(n)
// 2. Fast power (divide and conquer):
//    a^n = (a^(n/2))^2 if n is even, a * a^(n-1) if odd -> O(log n)
#include <stdio.h>

long long powerSimple(long long a, int n) {
    long long result = 1;
    for (int i = 0; i < n; i++)
        result = result * a;
    return result;
}

long long fastPower(long long a, int n) {
    if (n == 0)
        return 1;
    long long half = fastPower(a, n / 2);
    if (n % 2 == 0)
        return half * half;
    else
        return a * half * half;
}

int main() {
    long long a;
    int n;
    printf("Enter base a: ");
    scanf("%lld", &a);
    printf("Enter power n (n >= 0): ");
    scanf("%d", &n);
    if (n < 0) {
        printf("n must be non-negative\n");
        return 0;
    }
    printf("Simple method : %lld^%d = %lld\n", a, n, powerSimple(a, n));
    printf("Fast power    : %lld^%d = %lld\n", a, n, fastPower(a, n));
    return 0;
}
