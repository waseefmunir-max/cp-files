// Game rules (tested):
// (Forget all rules that is described in CodeForces)
// The actual rules are explained below:

// When a == b, which means Anna and Katie have equal numbers of buttons to press, then c (button that can be pressed by both) decides the winner.
// When players have to press the c button, Anna makes the first move. Then Katie, then Anna and the game continues like this.
// The player who presses the last button wins.
// If c == 'odd number', Anna presses the last button, so Anna wins in this case.
// But when c == 'even number', Katie presses the last button, so Katie wins in this case.
// Note that the c buttons are only pressable if a == b

// So, when a != b, which means Anna and Katie have different numbers of buttons to press,
// The player who has higher number of buttons makes her first move. It means if Anna has higher number of buttons, she presses first, then Katie presses next, and then Anna, and the game continues like this.
// Thus the player who has the higher number of button wins, as she becomes the first and last one to press the button.
// In simple words: Player who has higher number of buttons = Winner 
// So, if a > b, Anna has higher number of buttons than Katie, so the winner is Anna.
// And, if b < a, Katie has higher number of buttons than Anna, so the winner is Katie.

#include <stdio.h>

int main(){

    int t;

    long long int a, b, c;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%lld %lld %lld", &a, &b, &c);

        if (a == b)
        {
            if (c % 2 != 0)
            {
                printf("First\n");
            }
            else
            {
                printf("Second\n");
            }
        }
        else if (a > b)
        {
            printf("First\n");
        }
        else if (b > a)
        {
            printf("Second\n");
        }   
    }

    return 0;
}