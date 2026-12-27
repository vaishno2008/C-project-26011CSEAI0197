#include <stdio.h>
#include <string.h>

#define MAX_TEAMS 20
#define NAME_LEN 30

int main(void)
{
    char teams[MAX_TEAMS][NAME_LEN];
    int wins[MAX_TEAMS], draws[MAX_TEAMS], losses[MAX_TEAMS], points[MAX_TEAMS];
    int teamCount = 0;
    int choice, i, j, result, matches;
    int team1Index, team2Index;
    char team1[NAME_LEN], team2[NAME_LEN], tempName[NAME_LEN];
    int temp;

    while (1)
    {
        printf("\n===== LEAGUE POINTS TABLE =====\n");
        printf("1. Add Team\n");
        printf("2. Record Match Result\n");
        printf("3. Display Points Table\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                if (teamCount >= MAX_TEAMS)
                {
                    printf("Maximum team limit reached!\n");
                    break;
                }

                printf("Enter team name: ");
                scanf(" %29[^\n]", teams[teamCount]);

                for (i = 0; i < teamCount; i++)
                {
                    if (strcmp(teams[i], teams[teamCount]) == 0)
                        break;
                }

                if (i < teamCount)
                {
                    printf("Team already exists!\n");
                    break;
                }

                wins[teamCount] = 0;
                draws[teamCount] = 0;
                losses[teamCount] = 0;
                points[teamCount] = 0;
                teamCount++;

                printf("Team added successfully!\n");
                break;

            case 2:
                if (teamCount < 2)
                {
                    printf("Add at least two teams first!\n");
                    break;
                }

                printf("Enter first team name: ");
                scanf(" %29[^\n]", team1);
                printf("Enter second team name: ");
                scanf(" %29[^\n]", team2);

                if (strcmp(team1, team2) == 0)
                {
                    printf("A team cannot play against itself!\n");
                    break;
                }

                team1Index = -1;
                team2Index = -1;

                for (i = 0; i < teamCount; i++)
                {
                    if (strcmp(teams[i], team1) == 0)
                        team1Index = i;
                    if (strcmp(teams[i], team2) == 0)
                        team2Index = i;
                }

                if (team1Index == -1 || team2Index == -1)
                {
                    printf("One or both teams were not found!\n");
                    break;
                }

                printf("Enter result (1 = Team 1 wins, 2 = Team 2 wins, 3 = Draw): ");
                if (scanf("%d", &result) != 1 || result < 1 || result > 3)
                {
                    printf("Invalid result. Enter 1, 2, or 3 only.\n");
                    return 1;
                }

                if (result == 1)
                {
                    wins[team1Index]++;
                    losses[team2Index]++;
                }
                else if (result == 2)
                {
                    wins[team2Index]++;
                    losses[team1Index]++;
                }
                else
                {
                    draws[team1Index]++;
                    draws[team2Index]++;
                }

                points[team1Index] = wins[team1Index] * 3 + draws[team1Index];
                points[team2Index] = wins[team2Index] * 3 + draws[team2Index];

                printf("Match result recorded successfully!\n");
                break;

            case 3:
                if (teamCount == 0)
                {
                    printf("No teams have been added yet!\n");
                    break;
                }

                /* Sort in descending order of points.
                   Swap every parallel array so data stays with its team. */
                for (i = 0; i < teamCount - 1; i++)
                {
                    for (j = i + 1; j < teamCount; j++)
                    {
                        if (points[i] < points[j])
                        {
                            temp = points[i];
                            points[i] = points[j];
                            points[j] = temp;

                            temp = wins[i];
                            wins[i] = wins[j];
                            wins[j] = temp;

                            temp = draws[i];
                            draws[i] = draws[j];
                            draws[j] = temp;

                            temp = losses[i];
                            losses[i] = losses[j];
                            losses[j] = temp;

                            strcpy(tempName, teams[i]);
                            strcpy(teams[i], teams[j]);
                            strcpy(teams[j], tempName);
                        }
                    }
                }

                printf("\n==================== POINTS TABLE ====================\n");
                printf("%-20s %5s %5s %5s %5s %7s\n",
                       "Team", "W", "D", "L", "MP", "Points");

                for (i = 0; i < teamCount; i++)
                {
                    matches = wins[i] + draws[i] + losses[i];
                    printf("%-20s %5d %5d %5d %5d %7d\n",
                           teams[i], wins[i], draws[i], losses[i],
                           matches, points[i]);
                }
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid menu choice. Try again.\n");
        }
    }

    return 0;
}
