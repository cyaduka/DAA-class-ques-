// Experiment 3: Comparison of Sorting Algorithms
// Sort the same 10,000 random integers with Bubble, Selection, Insertion,
// Merge and Quick sort and compare the time taken using clock().
// Bubble/Selection/Insertion: O(n^2)   Merge: O(n log n)   Quick: O(n log n) average
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define N 10000

void bubbleSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
}

void selectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min])
                min = j;
        int t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
}

void insertionSort(int a[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void merge(int a[], int l, int m, int r, int temp[])
{
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r)
    {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while (i <= m)
        temp[k++] = a[i++];
    while (j <= r)
        temp[k++] = a[j++];
    for (i = l; i <= r; i++)
        a[i] = temp[i];
}

void mergeSort(int a[], int l, int r, int temp[])
{
    if (l < r)
    {
        int m = (l + r) / 2;
        mergeSort(a, l, m, temp);
        mergeSort(a, m + 1, r, temp);
        merge(a, l, m, r, temp);
    }
}

int partition(int a[], int low, int high)
{
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (a[j] < pivot)
        {
            i++;
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
        }
    }
    int t = a[i + 1];
    a[i + 1] = a[high];
    a[high] = t;
    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int isSorted(int a[], int n)
{
    for (int i = 1; i < n; i++)
        if (a[i - 1] > a[i])
            return 0;
    return 1;
}

int main()
{
    static int original[N], a[N], temp[N];
    clock_t start, end;

    srand(42);
    for (int i = 0; i < N; i++)
        original[i] = rand() % 100000;

    printf("Sorting %d random integers\n\n", N);
    printf("%-16s %-12s %s\n", "Algorithm", "Time (sec)", "Sorted?");

    memcpy(a, original, sizeof(a));
    start = clock();
    bubbleSort(a, N);
    end = clock();
    printf("%-16s %-12.4f %s\n", "Bubble Sort", (double)(end - start) / CLOCKS_PER_SEC, isSorted(a, N) ? "yes" : "no");

    memcpy(a, original, sizeof(a));
    start = clock();
    selectionSort(a, N);
    end = clock();
    printf("%-16s %-12.4f %s\n", "Selection Sort", (double)(end - start) / CLOCKS_PER_SEC, isSorted(a, N) ? "yes" : "no");

    memcpy(a, original, sizeof(a));
    start = clock();
    insertionSort(a, N);
    end = clock();
    printf("%-16s %-12.4f %s\n", "Insertion Sort", (double)(end - start) / CLOCKS_PER_SEC, isSorted(a, N) ? "yes" : "no");

    memcpy(a, original, sizeof(a));
    start = clock();
    mergeSort(a, 0, N - 1, temp);
    end = clock();
    printf("%-16s %-12.4f %s\n", "Merge Sort", (double)(end - start) / CLOCKS_PER_SEC, isSorted(a, N) ? "yes" : "no");

    memcpy(a, original, sizeof(a));
    start = clock();
    quickSort(a, 0, N - 1);
    end = clock();
    printf("%-16s %-12.4f %s\n", "Quick Sort", (double)(end - start) / CLOCKS_PER_SEC, isSorted(a, N) ? "yes" : "no");

    return 0;
}
