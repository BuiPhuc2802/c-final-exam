#include <stdio.h>

int main(){
    int arr[100];
    int n;

    do {
        printf("Vui long nhap so luong phan tu: ");
        int check = scanf ("%d", &n);
        int c = getchar();

        if ((n <= 0 || n > 100) || check != 1 || c != '\n'){
            printf("Du lieu khong phu hop, vui long nhap lai!\n");
            while(c != '\n') c = getchar();
        } else break;
    } while(1);

    for (int i = 0; i < n; i++){
        do {
            printf("Vui long nhap phan tu thu %d: ", i+1);
            int check = scanf("%d", &arr[i]);
            int c = getchar();

            if (check != 1 || c != '\n'){
                printf("Du lieu khong phu hop, vui long nhap lai!\n");
                while(c != '\n') c = getchar();
            } else break;
        } while(1);
    }

    int demSoChan = 0;
    int demSoNguyenDuong = 0;
    int tongSoNguyenDuong = 0;

    for (int i = 0; i < n; i++){
        if (arr[i] % 2 == 0){
            demSoChan++;
        }
        if (arr[i] > 0){
            demSoNguyenDuong++;
            tongSoNguyenDuong += arr[i];
        }
    }

    if (demSoChan == 0){
        printf("Khong co so chan trong mang!\n");
    } else {
        printf("Cac so chan trong mang la: ");
        for (int i = 0; i < n; i++){
            if (arr[i] % 2 == 0){
                printf("%d  ", arr[i]);
            }
        }
        printf("\n");
    }

    if (demSoNguyenDuong == 0){
        printf("Khong co so duong trong mang!");
    } else {
        float trungBinhCong = (float)tongSoNguyenDuong/demSoNguyenDuong;
        printf("Trung binh cong cua cac so nguyen duong trong mang la: %.2f", trungBinhCong);
    }
}