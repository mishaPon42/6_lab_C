#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");
    double x, y;

    printf("input x y: ");
    scanf("%lf %lf", &x, &y);
    int state = ((x >= 0) && (y >= 0) && (x * x + y * y <= 25)) || ((x <= 0) && (y <= x + 5) && (y >= -x - 5));
    printf("output: %d", state);

    return 0;
}
