#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    float score;

    printf("Enter you score: ");
    scanf("%f, &score");

    if(score > 79 && score <= 100){              //score 80 - 100 = A
        printf("Score:%.1f = Grade A\n",score);
    } else if(score > 79 && score <=80){         //score 79 - 80 = B
        printf("Score:%.1f = Grade B\n",score);
    } else if(score > 69 && score <=70){         //score 69 - 70 = C
        printf("Score:%.1f = Grade C\n",score);
    } else if(score > 0 && score <=60){          
        printf("Score:%.1f = Grade C\n",score);
    } 
    else {
        printf("Score:%.1f = Grade F\n",score);  //score  0<>100 = ERROR
    } 
    printf("จบการทำการ\n");
    return  0;
}