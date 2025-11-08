#include <stdio.h>

int main() {
    int arr[] = {100, 90, 80, 110, 120}; 
    int n = sizeof(arr) / sizeof(arr[0]);

    if(n < 2) {
        printf("Phai co it nhat 2 thang de tinh loi/lo.\n");
        return 0;
    }

    int buyPrice = arr[0]; 
    int minLoss = 0;
    int hasLoss = 0;        
    int month = -1;         

    for(int i = 1; i < n; i++) {
        int profitOrLoss = arr[i] - buyPrice;

        if(profitOrLoss < 0) { 
            if(!hasLoss || profitOrLoss > minLoss) { 
                minLoss = profitOrLoss;
                month = i + 1;  
            }
        }
    }

    if(hasLoss) {
        printf("So lo it nhat khi ban la: %d (thang %d)\n", -minLoss, month);
    } else {
        printf("Khong co thang nao bi lo, ban co the ban co loi.\n");
    }

    return 0;
}

