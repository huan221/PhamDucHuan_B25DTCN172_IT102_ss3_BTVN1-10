#include <stdio.h>

int main() {
    int n;
    int a, b, c, d;
    int nghichdao;

    
    printf("1234: ");
    scanf("%d", &n);

    a = n / 1000;          
    c = (n / 10) % 10;      
    d = n % 10;             

  
    nghichdao = d * 1000 + c * 100 + b * 10 + a;

 
    printf("So nghich dao la: %d\n", nghichdao);

    return 0;
}
