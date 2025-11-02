#include <stdio.h>
#include <stdbool.h>

#define ROWS 5
#define COLS 5

         // Function to update the status
void updateStatus(int grid[ROWS][COLS]) {
    int row, col, flag, action;

    printf("Enter row (0-%d): ", ROWS-1);
    scanf("%d", &row);
    printf("Enter column (0-%d): ", COLS-1);
    scanf("%d", &col);

    if (row < 0 || row >= ROWS || col < 0 || col >= COLS) {
        printf("Invalid coordinates!\n");
        return;
    }

    printf("Enter flag to update \n(0=Power, 1=Overload, 2=Maintenance): ");
    scanf("%d", &flag);

    if (flag < 0 || flag > 2) {
        printf("Invalid flag number!\n");
        return;
    }
    printf("SET bit (1) or CLEAR bit (0): ");
    scanf("%d", &action);

    if (action == 1) {
        grid[row][col] = grid[row][col] | (1 << flag);
        printf("Flag %d turned ON at sector [%d][%d]\n", flag, row, col);
    }
    else if (action == 0) {
        grid[row][col] = grid[row][col] & ~(1 << flag);
        printf("Flag %d turned OFF at sector [%d][%d]\n", flag, row, col);
    }
    else {
        printf("Invalid input! Please enter 1 (to turn ON) or 0 (to turn OFF)\n");
    }

}
              // Function to check Query
void queryStatus(int grid[ROWS][COLS]) {
    int row, col;
    printf("Enter row (0-%d): ", ROWS-1);
    scanf("%d", &row);
    printf("Enter column (0-%d): ", COLS-1);
    scanf("%d", &col);

    if (row < 0 || row >= ROWS || col < 0 || col >= COLS) {
        printf("Invalid coordinates!\n");
        return;
    }

    int status = grid[row][col];

    printf("\nSector [%d][%d] Status:\n", row, col);
    if (status & 1)
        printf("Power: ON\n");
    else
        printf("Power: OFF\n");
    if (status & 2)
        printf("Overload: YES\n");
    else
        printf("Overload: NO\n");

    if (status & 4)
        printf("Maintenance: REQUIRED\n");
    else
        printf("Maintenance: NO\n");
}
                // Function to Diagnose
void runDiagnostic(int grid[ROWS][COLS]) {
    int overloadCount = 0, maintenanceCount = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (grid[i][j] & (1 << 1))  
                overloadCount++;
            if (grid[i][j] & (1 << 2))  
                maintenanceCount++;
        }
    }

    printf("\nSystem Diagnostic Report:\n");
    printf("Total overloaded sectors: %d\n", overloadCount);
    printf("Total maintenance required: %d\n", maintenanceCount);
}

int main() {
    int grid[ROWS][COLS] = {0};
    int choice;
    printf("\n--- IESCO Power Grid Simulation ---\n");
    printf("1. Update Sector Status\n");
    printf("2. Run System Diagnostic\n");
    printf("3. Query Sector Status\n");
    printf("4. Exit\n");
    while (true) {
        printf("Enter your choice: "); 
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                updateStatus(grid);
                break;
            case 2:
                runDiagnostic(grid);
            break;
            case 3:
                queryStatus(grid);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}