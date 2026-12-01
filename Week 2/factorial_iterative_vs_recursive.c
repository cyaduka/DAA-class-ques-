// Experiment 2 (part 2): Iterative vs Recursive Factorial
// Both are O(n) time. Iterative uses O(1) extra space,
// recursive uses O(n) stack space because of n function calls.
#include <stdio.h>
#include <time.h>

#define REPEAT 1000000

unsigned long long factIterative(int n)
{
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++)
        f = f * i;
    return f;
}

unsigned long long factRecursive(int n)
{
    if (n <= 1)
        return 1;
    return n * factRecursive(n - 1);
}

int main()
{
    int n, i;
    unsigned long long r1 = 0, r2 = 0;
    clock_t start, end;

    printf("Enter n (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("n must be between 0 and 20\n");
        return 0;
    }

    start = clock();
    for (i = 0; i < REPEAT; i++)
        r1 = factIterative(n);
    end = clock();
    printf("Iterative: %d! = %llu, time = %.4f sec\n", n, r1,
           (double)(end - start) / CLOCKS_PER_SEC);

    start = clock();
    for (i = 0; i < REPEAT; i++)
        r2 = factRecursive(n);
    end = clock();
    printf("Recursive: %d! = %llu, time = %.4f sec\n", n, r2,
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
