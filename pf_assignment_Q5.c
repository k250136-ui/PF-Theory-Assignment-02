#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {          //reverse function
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

void toggleBits(char *ch) {           // tooggle function
    *ch = *ch ^ (1 << 2);  
    *ch = *ch ^ (1 << 5);  
}

void encodeMessage(char message[]) {         // encode message function
    reverseString(message);
    for (int i = 0; message[i] != '\0'; i++) {
        toggleBits(&message[i]);
    }
    printf("Encoded message: %s\n", message);
}

void decodeMessage(char message[]) {            // decode message function
    for (int i = 0; message[i] != '\0'; i++) {
        toggleBits(&message[i]);  
    }
    reverseString(message);        
    printf("Decoded message: %s\n", message);
}

int main() {
    int length=20;
    char message[length];
    int choice;
    printf("\n--- TCS Secure Message Utility ---\n");
    printf("1. Encode Message\n");
    printf("2. Decode Message\n");
    printf("3. Exit\n");
    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();  
        switch (choice) {
            case 1:
                printf("Enter plain text message: ");
                fgets(message, length, stdin);
                message[strcspn(message, "\n")] = '\0'; 
                encodeMessage(message);
                break;

            case 2:
                printf("Enter encoded message: ");
                fgets(message, length, stdin);
                message[strcspn(message, "\n")] = '\0';
                decodeMessage(message);
                break;

            case 3:
                printf("Exiting program. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}