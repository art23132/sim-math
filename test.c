#include "stdio.h"
#include "stdlib.h"


int multipli(int a, int b) {return a * b;}
int _a = 5;
int _b = 10;

int answer;

int main(void)
{
    printf("debug: %d\n", multipli(_a, _b));


    scanf("%d", &answer);

    if (multipli(_a, _b) == answer) {
        printf("oh thats right: %d\n");
    } else {
        printf("nope");
    }

    // int x = 100;
    // int answer; 
    
    // scanf(" %d", &answer);
    
    // if (x == answer) {
    //     printf("i sasal penis");
    // } else {
    //     printf("idi nahui");
    // }

    return 0;
}
