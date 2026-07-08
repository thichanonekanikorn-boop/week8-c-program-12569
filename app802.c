#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    int age =17;
    int elected = 18;

    if(age >= elected){
        printf("Age = %d คุณมีสิทธิ์เลือกตั้ง\n", age);
    } else {
        printf("Age = %d คุณไม่มีสิทธิ์เลือกตั้ง\n", age);
    }
    return 0;
}