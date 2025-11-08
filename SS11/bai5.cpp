#include <stdio.h>
#include <string.h>

int main() {
    char a[100][100], x[100];
    int n, i, found;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s", a[i]);
    }
    scanf("%s", x);
    found = 0;
    for (i = 0; i < n; i++) {
        if (strcmp(a[i], x) == 0) {
            printf("%d\n", i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay\n");
    }
    return 0;
}