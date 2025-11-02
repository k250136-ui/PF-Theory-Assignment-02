#include <stdio.h>
#include <string.h>

                            // Function to add book
void addBook(int isbns[], char titles[][50], float prices[], int quantities[], int *count) {
    int isbn, duplicate = 0;                                                                      
    if (*count >= 100) {                               
        printf("Inventory is full!\n");
        return;
    }
    printf("Enter ISBN: ");            
    scanf("%d", &isbn);
    for (int i = 0; i < *count; i++) {      
        if (isbns[i] == isbn) {
            duplicate = 1;
            break;
        }
    }

    if (duplicate == 1) {
        printf("Book with this ISBN already exists!\n");
    } else {
        isbns[*count] = isbn;
        printf("Enter book title: ");
        getchar();
        fgets(titles[*count], 50, stdin);
        titles[*count][strcspn(titles[*count], "\n")] = '\0'; 

        printf("Enter price: ");
        scanf("%f", &prices[*count]);
        printf("Enter quantity: ");
        scanf("%d", &quantities[*count]);

        (*count)++;
        printf("Book added successfully!\n");
    }
}
                            //  Function to Sale the process
void processSale(int isbns[], char titles[][50], float prices[], int quantities[], int count) {
    int isbn, found = 0, sold;
    printf("Enter ISBN of the book sold: ");             
    scanf("%d", &isbn);

    for (int i = 0; i < count; i++) {
        if (isbns[i] == isbn) {
            found = 1;
            printf("Enter number of copies sold: ");
            scanf("%d", &sold);

            if (quantities[i] >= sold) {
                quantities[i] -= sold;
                printf("Sale processed. Remaining stock: %d\n", quantities[i]);
            } else {
                printf("Not enough stock available!\n");
            }
            break;
        }
    }

    if (found == 0) {
        printf("Book not found!\n");
    }
}
                            // Function to check Low Stock Books 
void lowStockReport(int isbns[], char titles[][50], float prices[], int quantities[], int count) { 
    int found = 0;
    printf("\n--- Low Stock Books (less than 5 copies) ---\n");               
    for (int i = 0; i < count; i++) {
        if (quantities[i] < 5) {
            printf("ISBN: %d \n Title: %s \n Price: %.2f \n Quantity: %d\n", isbns[i], titles[i], prices[i], quantities[i]);
            found = 1;
        }
    }
    if (found == 0) {
        printf("No low stock books.\n");
    }
}

int main() {
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100];
    int count = 0;
    int choice;
    printf("\n--- Liberty Books Inventory Menu ---\n");
    printf("1. Add New Book\n");
    printf("2. Process a Sale\n");
    printf("3. Generate Low-Stock Report\n");
    printf("4. Exit\n");
    do {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook(isbns, titles, prices, quantities, &count);
                break;
            case 2:
                processSale(isbns, titles, prices, quantities, count);
                break;
            case 3:
                lowStockReport(isbns, titles, prices, quantities, count);
                break;
            case 4:
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);
    return 0;
}