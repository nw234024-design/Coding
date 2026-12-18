#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int i,j,b;
    // ===== 1D ARRAY: Weekly Revenue Tracker =====
    float revenue[7];
    float total = 0, average;
    char *days[7] = {"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};

    printf("--- WEEKLY REVENUE TRACKER ---\n");
    for(i = 0; i < 7; i++) {
        printf("Enter revenue for %s: ", days[i]);
        scanf("%f", &revenue[i]);
        total += revenue[i];
    }
    average = total / 7;
    printf("\nTotal Weekly Revenue: %.2f\n", total);
    printf("Average Daily Revenue: %.2f\n", average);

    // ===== 2D ARRAY: Room Occupancy (One Branch) =====
    int occupancy[5][10];
    srand(time(0));

    printf("\n--- ROOM OCCUPANCY - ONE BRANCH (5 floors x 10 rooms) ---\n");
    // Simulate input with random 0 or 1
    for( i = 0; i < 5; i++) {
        for( j = 0; j < 10; j++) {
            occupancy[i][j] = rand() % 2;
        }
    }

    for(i = 0; i < 5; i++) {
        int occupied = 0, vacant = 0;
        for( j = 0; j < 10; j++) {
            if(occupancy[i][j] == 1) occupied++;
            else vacant++;
        }
        printf("Floor %d: Occupied = %d, Vacant = %d\n", i+1, occupied, vacant);
    }

    // ===== 3D ARRAY: Multiple Branches =====
    int chain[3][5][10];
    int totalOccupied = 0;

    printf("\n--- MULTIPLE BRANCHES (3 branches) ---\n");
    for(b = 0; b < 3; b++) {
        for( i = 0; i < 5; i++) {
            for( j = 0; j < 10; j++) {
                chain[b][i][j] = rand() % 2;
                if(chain[b][i][j] == 1) totalOccupied++;
            }
        }
    }
    printf("Total Occupied Rooms across all 3 branches: %d\n", totalOccupied);
    printf("Total Rooms: %d\n", 3*5*10);
    printf("Total Vacant Rooms: %d\n", (3*5*10) - totalOccupied);

    return 0;
}