#include <stdio.h>
#include <string.h>

int main() {
    int n, i, found = -1;

    printf("Nhap so luong chuoi trong mang: ");
    scanf("%d", &n);

    char arr[n][50]; 
    char str[50];   

    for(i = 0; i < n; i++) {
        printf("Nhap chuoi thu %d: ", i);
        scanf("%s", arr[i]);
    }

    printf("Nhap chuoi can tim: ");
    scanf("%s", str);

    // Tìm ki?m tuy?n tính
    for(i = 0; i < n; i++) {
        if(strcmp(arr[i], str) == 0) {
            found = i;
            break;
        }
    }

    if(found != -1)
        printf("Chuoi \"%s\" duoc tim thay tai vi tri %d\n", str, found);
    else
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", str);

    return 0;
}

