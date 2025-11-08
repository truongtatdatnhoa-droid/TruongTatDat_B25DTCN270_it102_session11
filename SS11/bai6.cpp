#include <stdio.h>

int main() {
    int a[100], n, i, max1, max2, ok;
    scanf("%d", &n);
    if (n < 2) {
        printf("Loi\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    max1 = max2 = a[0];
    ok = 0;
    for (i = 1; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
            ok = 1;
        } else if (a[i] < max1 && (ok == 0 || a[i] > max2)) {
            max2 = a[i];
            ok = 1;
        }
    }
    if (ok == 0 || max1 == max2) {
        printf("Khong co phan tu lon thu hai\n");
    } else {
        printf("%d %d\n", max1, max2);
    }
    return 0;
}