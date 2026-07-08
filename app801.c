#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    int age = 18;
    int elected = 18;

    if(age >= elected){
        printf("คุณมีสิทธิ์เลือกตั้ง\n");
    } 
    printf("จบการทำงาน\n");
    return 0;
}