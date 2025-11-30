#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include <ctype.h>

int game(char you, char computer){
    if(you==computer) return -1;

    if(you=='r'&&computer=='p'){
        return 1;
    }else if(you=='p'&&computer=='r') return 0;

    if(you=='r'&&computer=='s'){
        return 0; 
    }else if(you=='s'&&computer=='r') return 1;

    if(you=='p'&&computer=='s'){
        return 1;
    }else if(you=='s'&&computer=='p') return 0;
    
    return -2;

}

int main(){
    int control, n, yourScore = 0, computerScore = 0;
    char you, computer;
    int round = 1;

    srand(time(NULL));

    printf("\n\t\t\t\tWelcome to Rock Paper Scissors!\n");
    printf("\t\t\t\tFirst to 3 points wins!\n\n");

    while (yourScore < 3 && computerScore < 3) {
        printf("=== Round %d ===\n", round);
        printf("Your Score: %d | Computer Score: %d\n", yourScore, computerScore);
        printf("Enter your choice (R/r: Rock, P/p: Paper, S/s: Scissors): ");
        
        if (scanf(" %c", &you) != 1) {
            printf("Invalid input\n");
            return 1;
        }
        you = tolower((unsigned char)you);

        // Validate input
        if (you != 'r' && you != 'p' && you != 's') {
            printf("Invalid choice! Please use R, P, or S.\n\n");
            continue;
        }

        n = rand() % 3;
        if (n == 0)
            computer = 'r';
        else if (n == 1)
            computer = 'p';
        else
            computer = 's';

        control = game(you, computer);

        if (control == -1) {
            printf("\tDraw!\n");
        } else if (control == 0) {
            printf("\tYou won this round!\n");
            yourScore++;
        } else if (control == 1) {
            printf("\tComputer won this round!\n");
            computerScore++;
        }
        printf("\tYou: %c | Computer: %c\n\n", you, computer);
        round++;
    }

    printf("\n=== GAME OVER ===\n");
    printf("Final Score - You: %d | Computer: %d\n", yourScore, computerScore);
    if (yourScore == 3) {
        printf("\t\t\tCongratulations! You won the match!\n");
    } else {
        printf("\t\t\tComputer won the match!\n");
    }

    return 0;

    
}