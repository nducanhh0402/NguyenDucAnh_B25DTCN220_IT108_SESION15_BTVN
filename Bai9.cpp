#include <stdio.h>

int phanTuItXuatHienNhat(int arr[], int n) {
    int minCount = n + 1;
    int result = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }
        if (count < minCount) {
            minCount = count;
            result = arr[i];
        }
    }
    return result;
}

int main() {
    int a[100], n;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int itNhat = phanTuItXuatHienNhat(a, n);
    printf("Phan tu xuat hien it nhat: %d\n", itNhat);

    return 0;
}

