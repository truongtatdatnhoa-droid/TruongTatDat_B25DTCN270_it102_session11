#include <stdio.h>

int main() {
    int a[100], n, i, j, count, min, pos;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    min = 1000;
    pos = -1;
    for (i = 1; i < n; i++) {
        count = 0;
        for (j = 1; j <= i; j++) {
            if (a[j] != a[j - 1]) {
                count++;
            }
        }
        if (count < min) {
            min = count;
            pos = i;
        }
    }
    if (pos == -1) {
        printf("Khong co thay doi\n");
    } else {
        printf("Thang %d\n", pos + 1);
    }
    return 0;
}