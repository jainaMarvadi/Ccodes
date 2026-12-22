
#include <stdio.h>
#include <string.h>

#define MAX 50

struct Parking {
    int id;
    char city[50];
    char area[50];
    float distance;
    float charge;
    int available;
};

int main() {

    struct Parking p[MAX];

    int n, i;
    int choice;

    printf("Enter number of parking plots: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {

        printf("\nParking Plot %d\n", i + 1);

        p[i].id = i + 1;

        printf("City: ");
        scanf("%49s", p[i].city);

        printf("Area: ");
        scanf("%49s", p[i].area);

        printf("Distance from user (km): ");
        scanf("%f", &p[i].distance);

        printf("Parking charge: ");
        scanf("%f", &p[i].charge);

        printf("Available spaces: ");
        scanf("%d", &p[i].available);
    }

    printf("\n1. Nearest Parking");
    printf("\n2. Cheapest Parking");
    printf("\n3. Show All Parking");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    int best = -1;

    for (i = 0; i < n; i++) {

        if (p[i].available <= 0)
            continue;

        if (best == -1) {
            best = i;
            continue;
        }

        if (choice == 1 &&
            p[i].distance < p[best].distance) {
            best = i;
        }

        else if (choice == 2 &&
                 p[i].charge < p[best].charge) {
            best = i;
        }
    }

    if (choice == 3) {

        for (i = 0; i < n; i++) {
            printf("\n%s - %s", p[i].city, p[i].area);
            printf("\nDistance: %.2f km", p[i].distance);
            printf("\nCharge: %.2f", p[i].charge);
            printf("\nAvailable: %d\n", p[i].available);
        }
    }

    else if (best != -1 && (choice == 1 || choice == 2)) {

        printf("\nRecommended Parking");
        printf("\nCity: %s", p[best].city);
        printf("\nArea: %s", p[best].area);
        printf("\nDistance: %.2f km", p[best].distance);
        printf("\nCharge: %.2f", p[best].charge);
    }

    else {
        printf("\nNo suitable parking found.");
    }

    return 0;
}
