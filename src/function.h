#include <stdio.h>

static void studentMode()
{
    int mode;
    printf("You are now in Student Mode.\n");

    do{
        printf("Student Mode:\n");
        printf("1. Take Quiz\n");
        printf("2. View Results\n");
        printf("0. Back to Main Menu\n");
        printf("Select Option: ");

        if (scanf("%d", &mode) != 1){
            printf("Invalid input.\n");
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            if (c==EOF)
                return;
            mode = -1;
            continue;
        }
        switch (mode){
            case 1:
                printf("Taking Quiz...\n"); 
                // Quiz function here
                break;
            case 2:
                printf("Viewing Results...\n");
                // Results function here
                break;
            case 0:
                printf("Returning to Main Menu...\n");
                break;
            default:
                printf("Invalid selection.\n");
                break;
        }
    }while(mode != 0);

}