#include <stdio.h>

int main() {
    char c;

    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        
        printf("Ky tu in hoa tuong ung: %c\n", c - 32);
    }
    else if (c >= 'A' && c <= 'Z') {
        
        printf("Ky tu in thuong tuong ung: %c\n", c + 32);
    }
    else {
        
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

