#include <stdio.h>
#include <stdbool.h>

int main(void) {
    char usrInSel;
    int mathType = 0;
    float usrIn;
    float usrIn2;
    float sum;
    float logic = 0;
    int loopVal = 1;
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        printf("Select your equation type\nAddition: A\nSubtraction: S\nMultiplication: M\nDivision: D\n\n");
        mathType = 0;
        scanf(" %c", &usrInSel);
        switch (usrInSel) {
            case 'A':
            case 'a':
                printf("Addition selected\n\n");
                mathType = 1;
                break;
            case 'S':
            case 's':
                printf("Subtraction selected\n\n");
                mathType = 2;
                break;
            case 'M':
            case 'm':
                printf("Multiplication selected\n\n");
                mathType = 3;
                break;
            case 'D':
            case 'd':
                printf("Division selected\n\n");
                mathType = 4;
                break;
            default:
                printf("Invalid option\n\n");
        }

        if (mathType == 1) {
            scanf("%f", &usrIn);
            printf("+ \n");
            scanf("%f", &usrIn2);
            sum = usrIn + usrIn2;
            printf("=\n");
            printf("%.1f", sum);
            printf("\nRun again? (Y/N): ");
            scanf(" %c", &again);
        } else if (mathType == 2) {
            scanf("%f", &usrIn);
            printf("- \n");
            scanf("%f", &usrIn2);
            sum = usrIn - usrIn2;
            printf("=\n");
            printf("%.1f", sum);
            printf("\nRun again? (Y/N): ");
            scanf(" %c", &again);
        } else if (mathType == 3) {
            scanf("%f", &usrIn);
            printf("X \n");
            scanf("%f", &usrIn2);
            sum = usrIn * usrIn2;
            printf("=\n");
            printf("%.1f", sum);
            printf("\nRun again? (Y/N): ");
            scanf(" %c", &again);
        } else if (mathType == 4) {
            scanf("%f", &usrIn);
            printf("÷ \n");
            scanf("%f", &usrIn2);
            sum = usrIn / usrIn2;
            printf("=\n");
            printf("%.1f", sum);
            printf("\nRun again? (Y/N): ");
            scanf(" %c", &again);
        }
    }
    printf("\nExiting program.");
}
