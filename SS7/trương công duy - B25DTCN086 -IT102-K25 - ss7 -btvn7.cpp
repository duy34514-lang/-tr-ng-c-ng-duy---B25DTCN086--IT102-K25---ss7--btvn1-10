#include <stdio.h>

int main() {
    int a, b, i, j, dem;
    printf("nhap a va b: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }
    i = a;
    while (i <= b) {
        if (i > 1) {
            dem = 0; 
            j = 2;
            while (j < i) {
                if (i % j == 0) {
                    dem = dem + 1;
                }
                j = j + 1;
            }
            if (dem == 0) {
                printf("%d la so nguyen to\n", i);
            }
        }
        i = i + 1;
    }
    return 0;
}

