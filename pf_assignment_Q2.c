#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define SIZE 10
              // Function to add information of customer 
void customerInfo(char name[], char cnic[]) {
    printf("Enter customer name: ");
    scanf(" %[^\n]", name);  
    printf("Enter customer CNIC: ");
    scanf(" %[^\n]", cnic);
}
              // Function to Display the inventory 
void displayInventory(char items[][20], int price[], int stock[], int n) {
    printf("\n--- Inventory ---\n");
    printf("Item\t\tPrice/kg\tStock\n");
    for (int i = 0; i < n; i++) {
        printf("%s\t\t%d\t%d\n", items[i], price[i], stock[i]);
    }
} 
               // Function of Add to Card
void addToCart(char items[][20], int price[], int stock[], int cartQty[], int n) {
    char itemName[20];
    int qty, found = 0;

    printf("Enter item name to add to cart: ");
    scanf(" %s", itemName);
    printf("Enter quantity: ");
    scanf("%d", &qty);

    for (int i = 0; i < n; i++) {
        if (strcmp(items[i], itemName) == 0) {
            found = 1;
            if (qty <= stock[i]) {
                cartQty[i] += qty;
                stock[i] -= qty;
                printf("Added %d %s to cart.\n", qty, itemName);
            } else {
                printf("Not enough stock!\n");
            }
            break;
        }
    }
    if (!found) {
        printf("Item not found in inventory!\n");
    }
}
                   // Function to Display the bill
float displayBill(int price[], int cartQty[], int n) {
    float total = 0;
    printf("\n--- Bill Details ---\n");
    printf("Item\tQty\tPrice\tSubtotal\n");
    for (int i = 0; i < n; i++) {
        if (cartQty[i] > 0) {
            float sub = cartQty[i] * price[i];
            total += sub;
            printf("%d x %d = %.3f\n", cartQty[i], price[i], sub);
        }
    }
    printf("Total Bill: %.2f\n", total);
    return total;
}

float applyPromo(float total) {
    char code[20];
    printf("Do you have a promocode? (yes/no): ");
    char ans[10];
    scanf(" %s", ans);
    if (strcmp(ans, "yes") == 0) {
        printf("Enter promocode: ");
        scanf(" %s", code);
        if (strcmp(code, "Eid2025") == 0) {
            printf("Promocode applied! 25%% discount.\n");
            total = total * 0.75;
        } else {
            printf("Invalid promocode!\n");
        }
    }
    return total;
}
                  // function to display invoice
void showInvoice(char name[], char cnic[], float total) {
    printf("\n--- Invoice ---\n");
    printf("Customer: %s\n", name);
    printf("CNIC: %s\n", cnic);
    printf("Final Bill: %.2f\n", total);
}

int main() {
    char name[15], cnic[15];
    char items[SIZE][20] = {"Rice", "Sugar", "Oil", "Soap", "Milk", "Meat", "Egg", "Flour", "Pulses"};
    int price[SIZE] = {250, 150, 480, 50, 220, 1500, 30, 150, 100};
    int stock[SIZE] = {20, 30, 10, 50, 25, 25, 240, 30, 30};
    int cartQty[SIZE] = {0};
    int choice;
    float total = 0;
    printf("\n--- Supermarket Menu ---\n");
    printf("1. Enter Customer Information\n");
    printf("2. Display Inventory\n");
    printf("3. Add Item to Cart\n");
    printf("4. Display Total Bill\n");
    printf("5. Apply Promocode\n");
    printf("6. Show Invoice\n");
    printf("7. Exit\n");

    while (true) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            customerInfo(name, cnic);
        } 
        else if (choice == 2) {
            displayInventory(items, price, stock, SIZE);
        } 
        else if (choice == 3) {
            addToCart(items, price, stock, cartQty, SIZE);
        } 
        else if (choice == 4) {
            total = displayBill(price, cartQty, SIZE);
        } 
        else if (choice == 5) {
            total = applyPromo(total);
        } 
        else if (choice == 6) {
            showInvoice(name, cnic, total);
        } 
        else if (choice == 7) {
            break;
        } 
        else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}