#include <stdio.h>
#include <string.h>

int main() {
    char name[50]; 
    printf("huan: ");
    fgets(name, sizeof(name), stdin); 


    if (name[strlen(name) - 1] == '\n') {
        name[strlen(name) - 1] = '\0';
    }

    printf("Xin chao %s!\n", name);

    return 0;
}
