
 #include <stdio.h>

int main() {
    int prob, time, pen;

    printf("Prob solved: ");
    scanf("%d", &prob);

    printf("Completion time: ");
    scanf("%d", &time);

    printf("Pen: ");
    scanf("%d", &pen);


    if (problems < 0 || problems > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input\n");
        return 0;
    }

    
    if (problems == 5) {
        if (time <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    }
    else if (problems == 4) {
        if (time <= 120) {
            if (penalties <= 2) {
                printf("Qualified\n");
            } else {
                printf("Waitlisted\n");
            }
        } else {
            printf("Waitlisted\n");
        }
    }
    else if (problems == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    }
    else {
        /* problems = 0, 1, or 2 */
        printf("Not qualified\n");
    }

    return 0;
}
}