#include <stdio.h>

void findExtremes(int arr[], int n, int *max, int *min){
    *max = arr[0];
    *min = arr[0];
    for (int i = 1; i < n; i++){
        if (*max < arr[i]){
            *max = arr[i];
        }
        if (*min > arr[i]){
            *min = arr[i];
        }
    }
}

int main(){
    int length = 10;
    int data[10] = {0, -2, 9, 1, 0, -1, 10, 200000, -11010, 0};

    int maxNumber, minNumber;
    findExtremes(data, length, &maxNumber, &minNumber);

    printf("Gia tri lon nhat trong mang la: %d\n", maxNumber);
    printf("Gia tri nho nhat trong mang la: %d\n", minNumber);
    
    return 0;
}