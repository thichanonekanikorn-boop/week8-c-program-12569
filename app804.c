#include <stdio.h>
#include <windows.h>
int main(){
    SetConsoleOutputCP(65001);
    float score;
    
    printf("Enter your score: ");
    scanf("%f", &score);
    
    if(score >=80 && score <=100){                 //score 80 - 100 = A
        printf("Score: %.1f, = Grade A\n", score); 
    } else if(score >=70 && score <80){             //score 70 - 79   = B
       printf("Score: %.1f, = Grade B\n", score);
    } else if(score >=60 && score <70){            //score 60 - 69    = C
        printf("Score: %.1f, = Grade C\n", score);
    } else if(score >=0 && score <60){             //score 0 - 59     = F
        printf("Score: %.1f, = Grade F\n", score);
    }
    else{
        printf("Score: %.1f, = ERROR\n", score);   //score 0<>100 = ERROR
    }
    printf("จบการทำงาน\n");
    return 0;
}