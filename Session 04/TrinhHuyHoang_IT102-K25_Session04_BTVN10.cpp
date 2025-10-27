#include <stdio.h>

int main() {
    int a, b, c, tmp;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);
    printf("Nhap so thu ba: ");
    scanf("%d", &c);

    if (a > b) {
		tmp = a; a = b; b = tmp;
		}
    if (a > c) {
		tmp = a; a = c; c = tmp;
		}
    if (b > c) {
		tmp = b; b = c; c = tmp;
		}

    printf("Thu tu tang dan: %d %d %d\n", a, b, c);
    return 0;
}
