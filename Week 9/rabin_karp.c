// Rabin-Karp String Matching
// Compare hash of pattern with rolling hash of each window of the text.
// If hashes match, check characters to avoid a false match (spurious hit).
// Average time: O(n + m), worst case: O(n * m)
#include <stdio.h>
#include <string.h>
#define d 256   // number of characters
#define q 101   // a prime number

int main() {
    char text[1000], pat[100];
    printf("Enter text: ");
    scanf("%999s", text);
    printf("Enter pattern: ");
    scanf("%99s", pat);

    int n = strlen(text), m = strlen(pat);
    int p = 0, t = 0, h = 1, i, j, found = 0;

    if (m > n) {
        printf("Pattern not found\n");
        return 0;
    }

    // h = d^(m-1) % q
    for (i = 0; i < m - 1; i++)
        h = (h * d) % q;

    // hash of pattern and first window
    for (i = 0; i < m; i++) {
        p = (d * p + pat[i]) % q;
        t = (d * t + text[i]) % q;
    }

    for (i = 0; i <= n - m; i++) {
        if (p == t) {
            for (j = 0; j < m; j++) {
                if (text[i + j] != pat[j])
                    break;
            }
            if (j == m) {
                printf("Pattern found at index %d\n", i);
                found = 1;
            }
        }
        // rolling hash for next window
        if (i < n - m) {
            t = (d * (t - text[i] * h) + text[i + m]) % q;
            if (t < 0)
                t = t + q;
        }
    }
    if (!found)
        printf("Pattern not found\n");
    return 0;
}
