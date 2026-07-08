#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    int number;

    printf("กรุณากรอกจำนวนเต็ม: ");
    scanf("%d", &number);
        printf("ไม่ใช่จำนวนเต็ม\n");
    if(number % 2==0){
        printf("เป็นจำนวนคู่\n");
    } else {
        printf("เป็นจำนวนคี่\n");
    }
    return 0;
}