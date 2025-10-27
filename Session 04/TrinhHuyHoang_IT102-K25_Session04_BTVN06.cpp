#include <stdio.h>

int main() {
    int old_value, new_value;
    int electric_number;
    float money = 0;
    
    printf("Nhap chi so dien dau thang: ");
    scanf("%d", &old_value);
    
    printf("Nhap chi so dien cuoi thang: ");
    scanf("%d", &new_value);
    
    if (new_value < old_value) {
        printf("Chi so dien khong hop le!\n");
        return 1;
    }
    
    electric_number = new_value - old_value;
    
    if (electric_number < 50) {
        money = electric_number * 10000;
    } else if (electric_number < 100) {
        money = electric_number * 15000;
    } else if (electric_number < 150) {
        money = electric_number * 20000;
    } else if (electric_number < 200) {
        money = electric_number * 25000;
    } else {
        money = electric_number * 30000;
    }
    
    printf("So dien tieu thu: %d kWh\n", electric_number);
    printf("Tien dien phai tra: %.0f VND\n", money);
    
    return 0;
}
