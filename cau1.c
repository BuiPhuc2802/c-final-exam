#include <stdio.h>

int main (){
    float S;
    float totalFare = 0;

    do {
        printf("Vui long nhap khoang cach di chuyen (km): ");
        int check = scanf ("%f", &S);
        int c = getchar();

        if (S <= 0 || check != 1 || c != '\n'){
            printf("Du lieu khong phu hop, vui long nhap lai!\n");
            while(c != '\n') c = getchar();
        } else break;
    } while(1);

    if (S <= 1){
        totalFare = 15000;
    } else if (S <= 10){
        totalFare = 15000 + 13500*(S-1);
    } else if (S <= 20){
        totalFare = 15000 + 13500*9 + 11000*(S-10);
    } else {
        totalFare = (15000 + 13500*9 + 11000*(S-10))*0.9;
    }
    
    printf("Tong so tien cuoc phai thanh toan la: %.0f VND", totalFare);
}