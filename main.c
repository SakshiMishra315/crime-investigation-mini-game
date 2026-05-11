#include <stdio.h>

int score = 0;

void startGame()
{
    printf("\n==============================");
    printf("\n Crime Investigation Game");
    printf("\n==============================\n");

    printf("\nA businessman was murdered.");
    printf("\nYou are the detective.\n");
}

void checkClues()
{
    int choice;

    printf("\nChoose where you want to investigate:\n");
    printf("1. Victim Room\n");
    printf("2. Security Camera\n");
    printf("3. Knife\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("\nYou found a letter with name 'R'.\n");
        score = score + 10;
    }
    else if(choice == 2)
    {
        printf("\nCamera shows a person in black jacket.\n");
        score = score + 10;
    }
    else if(choice == 3)
    {
        printf("\nFingerprints found on knife.\n");
        score = score + 10;
    }
    else
    {
        printf("\nWrong choice.\n");
    }
}

void askSuspect()
{
    int choice;

    printf("\nSuspects:\n");
    printf("1. Rahul\n");
    printf("2. Neha\n");
    printf("3. Vikram\n");

    printf("Who do you want to question? ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("\nRahul looks nervous.\n");
        score = score + 20;
    }
    else if(choice == 2)
    {
        printf("\nNeha says she went home early.\n");
        score = score + 5;
    }
    else if(choice == 3)
    {
        printf("\nVikram heard shouting at night.\n");
        score = score + 10;
    }
    else
    {
        printf("\nInvalid choice.\n");
    }
}

void result()
{
    int answer;

    printf("\nWho is the criminal?\n");
    printf("1. Rahul\n");
    printf("2. Neha\n");
    printf("3. Vikram\n");

    printf("Enter answer: ");
    scanf("%d", &answer);

    if(answer == 1)
    {
        printf("\nCorrect! Rahul is the criminal.\n");
        score = score + 50;
    }
    else
    {
        printf("\nWrong answer.\n");
    }

    printf("\nYour score is %d\n", score);
}

int main()
{
    char again;

    do
    {
        score = 0;

        startGame();
        checkClues();
        askSuspect();
        result();

        printf("\nPlay again? (y/n): ");
        scanf(" %c", &again);

    } while(again == 'y');

    printf("\nGame Over\n");

    return 0;
}