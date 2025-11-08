#include <stdio.h>

int main() {
    int a[100], n, x, l, r, m, found, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &x);
    l = 0;
    r = n - 1;
    found = 0;
    while (l <= r) {
        m = (l + r) / 2;
        if (a[m] == x) {
            printf("%d\n", m);
            found = 1;
            break;
        } else if (a[m] < x) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    if (!found) {
        printf("Khong tim thay\n");
    }
    return 0;
}