// Experiment 2: Linear Search vs Binary Search
// Search the same keys many times in a sorted array and compare the time
// taken using clock(). Linear search is O(n), binary search is O(log n).
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 100000
#define SEARCHES 100000

int linearSearch(int a[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
            return i;
    }
    return -1;
}

int binarySearch(int a[], int n, int key)
{
    int low = 0, high = n - 1, mid;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main()
{
    int *a = (int *)malloc(N * sizeof(int));
    int i, found1 = 0, found2 = 0;
    clock_t start, end;
    double t1, t2;

    // sorted array: 0, 2, 4, 6 ...
    for (i = 0; i < N; i++)
        a[i] = 2 * i;

    srand(1);

    start = clock();
    for (i = 0; i < SEARCHES; i++)
    {
        int key = 2 * (rand() % N);
        if (linearSearch(a, N, key) != -1)
            found1++;
    }
    end = clock();
    t1 = (double)(end - start) / CLOCKS_PER_SEC;

    srand(1);

    start = clock();
    for (i = 0; i < SEARCHES; i++)
    {
        int key = 2 * (rand() % N);
        if (binarySearch(a, N, key) != -1)
            found2++;
    }
    end = clock();
    t2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Array size = %d, searches = %d\n", N, SEARCHES);
    printf("Linear Search : found %d, time = %.4f sec  (O(n))\n", found1, t1);
    printf("Binary Search : found %d, time = %.4f sec  (O(log n))\n", found2, t2);

    free(a);
    return 0;
}
