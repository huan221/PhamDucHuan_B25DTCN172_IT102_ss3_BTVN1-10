#include <stdio.h>

int main() {
    int n, tong = 0;
    int a, b, c, d;

   
    printf("1234: ");
    scanf("%d", &n);

  
    a = n / 1000;          
    b = (n / 100) % 10;     
    c = (n / 10) % 10;    
    d = n % 10;             
  
    tong = a + b + c + d;

    
    printf("Tong cac chu so = %d\n", tong);

    return 0;
}
