#include <stdio.h>

int main() {
    double day, cao, dientich;

    printf("5: ");
    scanf("%lf", &day);

    printf("3: ");
    scanf("%lf", &cao);

    dientich = 0.5 * day * cao;

    printf("\nDien tich tam giac = %.2lf\n", dientich);

    return 0;
}
