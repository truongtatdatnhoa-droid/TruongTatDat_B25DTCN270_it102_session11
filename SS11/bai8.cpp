#include <stdio.h>

int main() {
    int a[100], n, i, j, count, maxCount, value;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    maxCount = 0;
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            value = a[i];
        }
    }
    printf("%d %d\n", value, maxCount);
    return 0;
}