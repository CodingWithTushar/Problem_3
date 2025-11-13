#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100], name1[100], name2[100];
    char votename[100], vote1name[100], vote2name[100];
    int i, voters;

    int score = 0, score1 = 0, score2 = 0;

    printf("Enter the names of 3 candidates:");
    scanf("%s %s %s", name, name1, name2);

    printf("Enter the numbers of voters:");
    scanf("%d", &voters);

    for (i = 0; i < voters; i++)
    {

        printf("Rank 1: ");
        scanf("%s", votename);
        printf("Rank 2: ");
        scanf("%s", vote1name);
        printf("Rank 3: ");
        scanf("%s", vote2name);

        while (strcmp(votename, name) != 0 &&
               strcmp(votename, name1) != 0 &&
               strcmp(votename, name2) != 0)
        {
            printf("Invalid name! Again Enter Rank 1: ");
            scanf("%s", votename);
        }

        while (strcmp(vote1name, name1) != 0 &&
               strcmp(vote1name, name) != 0 &&
               strcmp(vote1name, name2) != 0)
        {
            printf("Invalid name! Again Enter Rank 2: ");
            scanf("%s", vote1name);
        }

        while (strcmp(vote2name, name2) != 0 &&
               strcmp(vote2name, name1) != 0 &&
               strcmp(vote2name, name2) != 0)
        {
            printf("Invalid name! Again Enter Rank 3: ");
            scanf("%s", vote2name);
        }

        if (strcmp(votename, name) == 0)
            score += 1;
        else if (strcmp(votename, name1) == 0)
            score1 += 1;
        else if (strcmp(votename, name2) == 0)
            score2 += 1;

        if (strcmp(vote1name, name) == 0)
            score += 2;
        else if (strcmp(vote1name, name1) == 0)
            score1 += 2;
        else if (strcmp(vote1name, name2) == 0)
            score2 += 2;

        if (strcmp(vote2name, name) == 0)
            score += 3;
        else if (strcmp(vote2name, name1) == 0)
            score1 += 3;
        else if (strcmp(vote2name, name2) == 0)
            score2 += 3;
    }

    if(score < score1 && score2 > score) {
        printf("%s is the WINNER!", name);
    } else if(score1 <score && score2 > score1) {
         printf("%s is the WINNER!", name1);
    } else {
        printf("%s is the WINNER!", name2);
    }

    return 0;
}