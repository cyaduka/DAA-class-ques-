// KMP (Knuth-Morris-Pratt) String Matching
// Find all positions where the pattern occurs in the text.
// LPS array = longest proper prefix which is also a suffix.
// Time complexity: O(n + m)
#include <stdio.h>
#include <string.h>

void computeLPS(char pat[], int m, int lps[]) {
    int len = 0, i = 1;
    lps[0] = 0;
    while (i < m) {
        if (pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
        } else if (len != 0) {
            len = lps[len - 1];
        } else {
            lps[i] = 0;
            i++;
        }
    }
}

int main() {
    char text[1000], pat[100];
    printf("Enter text: ");
    scanf("%999s", text);
    printf("Enter pattern: ");
    scanf("%99s", pat);

    int n = strlen(text), m = strlen(pat);
    int lps[m];
    computeLPS(pat, m, lps);

    int i = 0, j = 0, found = 0;
    while (i < n) {
        if (text[i] == pat[j]) {
            i++;
            j++;
            if (j == m) {
                printf("Pattern found at index %d\n", i - j);
                found = 1;
                j = lps[j - 1];
            }
        } else if (j != 0) {
            j = lps[j - 1];
        } else {
            i++;
        }
    }
    if (!found)
        printf("Pattern not found\n");
    return 0;
}
