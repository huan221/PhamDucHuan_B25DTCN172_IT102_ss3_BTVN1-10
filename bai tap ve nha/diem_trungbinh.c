#include <stdio.h>

int main() {
    double toan, van, anh;
    double tong, trungbinh;

  
    printf("8.5: ");
    scanf("%lf", &toan);

    printf("7.0: ");
    scanf("%lf", &van);

    printf(" 6.5: ");
    scanf("%lf", &anh);

   
    tong = toan + van + anh;
    trungbinh = tong / 3;

  
    printf("\nTong diem = %.2lf\n", tong);
    printf("Diem trung binh = %.2lf\n", trungbinh);

    return 0;
}
