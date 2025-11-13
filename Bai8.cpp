#include <stdio.h>

int timPhanTuItXuatHienNhat(int arr[], int n) {
    int soLanItNhat = n + 1; 
    int ketQua = arr[0];   

    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) dem++;
        }
        if (dem < soLanItNhat) {
            soLanItNhat = dem;
            ketQua = arr[i];
        }
    }
    return ketQua;
}

int main() {
    int arr[100], n;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int itNhat = timPhanTuItXuatHienNhat(arr, n);
    printf("Phan tu xuat hien it nhat: %d\n", itNhat);

    return 0;
}

