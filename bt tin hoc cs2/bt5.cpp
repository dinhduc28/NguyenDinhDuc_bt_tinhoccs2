#include <stdio.h>
#include <string.h> 

int main() {
    char str[100]; 

    
    printf("Nhap vao mot chuoi ky tu: ");
    fgets(str, sizeof(str), stdin); 

    
    str[strcspn(str, "\n")] = '\0';

    
    printf("\nDo dai cua chuoi la: %lu\n", strlen(str));
    if (strcmp(str, "hello") == 0) {
        printf("Chuoi nhap vao giong voi 'hello'.\n");
    } else {
        printf("Chuoi nhap vao khac voi 'hello'.\n");
    }

    return 0;
}

