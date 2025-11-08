#include <stdio.h>

int main() {
    int a[100], b[100], n, i, j, k, duplicate;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    k = 0;
    for (i = 0; i < n; i++) {
        duplicate = 0;
        for (j = 0; j < k; j++) {
            if (a[i] == b[j]) {
                duplicate = 1;
                break;
            }
        }
        if (duplicate == 0) {
            b[k] = a[i];
            k++;
        }
    }
    for (i = 0; i < k; i++) {
        printf("%d ", b[i]);
    }
    return 0;
}