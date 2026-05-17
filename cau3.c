#include <stdio.h>
#include <string.h>

int main (){
    char str[256];

    printf("Vui long nhap chuoi ky tu bat ky (toi da 255 ky tu): ");

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int length = strlen(str);
    int countChar = 0, countNum = 0;

    for (int i = 0; i < length; i++){
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')){
            countChar++;
        } else if (str[i] >= '0' && str[i] <= '9'){
            countNum++;
        }
    }

    printf("So luong chu cai trong chuoi la: %d\n", countChar);
    printf("So luong chu so trong chuoi la: %d\n", countNum);

    return 0;
}