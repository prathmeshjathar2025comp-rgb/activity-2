#include <stdio.h>

int main() {
    char name[50];
    int pushups, situps, runTime;
    float avg;

    printf("Enter Soldier Name: ");
    scanf("%s", name);

    printf("Enter number of Push-ups: ");
    scanf("%d", &pushups);

    printf("Enter number of Sit-ups: ");
    scanf("%d", &situps);

    printf("Enter Running time for 2.4 km (in minutes): ");
    scanf("%d", &runTime);

       avg = (pushups + situps + (100 - runTime*5)) / 3.0;

    printf("\n--- Fitness Report for %s ---\n", name);
    printf("Average Fitness Score: %.2f\n", avg);

    if(avg >= 80)
        printf("Grade: A (Combat Ready)\n");
    else if(avg >= 60)
        printf("Grade: B (Fit)\n");
    else if(avg >= 40)
        printf("Grade: C (Needs Training)\n");
    else
        printf("Grade: D (Not Fit)\n");

    return 0;
}
