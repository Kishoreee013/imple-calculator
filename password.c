
#include <stdio.h>

int main() {
    int default_pass = 123, user_pass = 0, count = 3;
    char choice;

    printf("===== LOGIN SYSTEM =====\n");

    while (1) {
        printf("Enter password: ");
        scanf("%d", &user_pass);

        if (user_pass == default_pass) {
            printf("Unlocked\n");

            printf("Do you want to logout? (y/n): ");
            scanf(" %c", &choice);

            if (choice == 'y' || choice == 'Y') {
                printf("Logged out successfully!\n");
            }
            else {
                printf("Welcome to the system!\n");
            }

            return 0;
        }
        else {
            count--;

            if (count == 0) {
                printf("Account blocked\n");
                return 0;
            }

            printf("Wrong password! %d attempts left.\n", count);
        }
    }

    return 0;
}
