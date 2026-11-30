#include <stdio.h>
#include <string.h>

// Structure for quiz questions
struct Question
{
    char question[100];
    char options[4][50];
    int correctAnswer;
};

// Union for answer storage
union Answer
{
    int choice;
    char text[20];
};

// Function to conduct quiz
void startQuiz()
{
    struct Question q[5] =
    {
        {"1. Which language is used for system programming?",
         {"C", "HTML", "CSS", "SQL"}, 1},

        {"2. Who developed C language?",
         {"James Gosling", "Dennis Ritchie", "Bjarne", "Guido"}, 2},

        {"3. Which symbol ends a C statement?",
         {".", ",", ";", ":"}, 3},

        {"4. Which function is used to print output?",
         {"scanf()", "printf()", "main()", "getchar()"}, 2},

        {"5. Which header file is used for printf()?",
         {"stdlib.h", "math.h", "stdio.h", "string.h"}, 3}
    };

    union Answer ans;
    int score = 0;

    char name[50];

    printf("Enter your name: ");
    scanf("%49s", name);

    for(int i = 0; i < 5; i++)
    {
        printf("\n%s\n", q[i].question);

        for(int j = 0; j < 4; j++)
        {
            printf("%d. %s\n", j + 1,
                   q[i].options[j]);
        }

        printf("Enter your answer (1-4): ");
        scanf("%d", &ans.choice);

        if(ans.choice == q[i].correctAnswer)
        {
            printf("Correct Answer!\n");
            score++;
        }
        else
        {
            printf("Wrong Answer!\n");
        }
    }

    printf("\n----- QUIZ RESULT -----\n");
    printf("Student Name: %s\n", name);
    printf("Total Score: %d/5\n", score);

    // Saving result in file
    FILE *fp = fopen("result.txt", "a");

    if(fp != NULL)
    {
        fprintf(fp, "Name: %s  Score: %d/5\n",
                name, score);
        fclose(fp);
        printf("Result saved successfully!\n");
    }
    else
    {
        printf("Unable to save result.\n");
    }
}

int main()
{
    printf("================================\n");
    printf("       ONLINE QUIZ SYSTEM\n");
    printf("================================\n");

    startQuiz();

    return 0;
}
