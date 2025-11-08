#include <stdio.h>

int main() {
    int arr[] = {12, 35, 1, 10, 34, 35}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    
    if(n < 2) {
        printf("Mang phai co it nhat 2 phan tu de tim phan tu lon thu hai.\n");
        return 0;
    }

    int first, second;
 
    if(arr[0] > arr[1]) {
        first = arr[0];
        second = arr[1];
    } else {
        first = arr[1];
        second = arr[0];
    }

    for(int i = 2; i < n; i++) {
        if(arr[i] > first) {
            second = first;
            first = arr[i];
        } else if(arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    if(first == second) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", first);
        printf("Phan tu lon thu hai: %d\n", second);
    }

    return 0;
}

