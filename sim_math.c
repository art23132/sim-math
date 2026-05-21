#include <stdio.h>
#include <stdlib.h>
#include <time.h>



int main(void){

    char _con;
    srand(time(NULL));

    do{
        system("cls");
    
        int _a = rand() % 100;
        int _b = rand() % 100;

        int _answer;
        
        int x = _a + _b;  

        printf("%d + %d = whats is number \n", _a, _b);

        scanf("%d", &_answer);

        if (x == _answer) { 
            printf("ohh thats right \n");
        } else {
            printf("nope \n");
        }

        printf("%d + %d = %d \n", _a, _b, _answer);
        
        printf("Lets try again? y\\n:");
        scanf(" %c", &_con);

    }
    while(_con == 'y');

    printf("goodbye \n");

    return 0;

}