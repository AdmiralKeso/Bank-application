//gcc -o run src/main.c src/accountcreate.c src/login.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdbool.h>

#include "include/menu.h"
#include "include/account.h"

Account acc;
FILE *file = NULL;

int menu(const char *filename);

void transactions();
void credentials();
void settings(const char *filename);

int main(void)
{
    int choice;
    char filename[120];
    bool loginSuccess = false;

    while(choice != 4) {
    printf("\nWelcome to DaimondBank&Co");
    printf("\n[1] Login");
    printf("\n[2] Create an account");
    printf("\n[3] Support");
    printf("\n\n[4] Exit\n\n");
    printf("_____Admin______\n");
    printf("[5] Admin login\n\n");

    scanf("%i", &choice);

    switch (choice)
    {
    case 1:
        login(filename, &loginSuccess);
        if(loginSuccess) {
            menu(filename);
        }
        break;
    case 2:
        createAcc(filename);
        break;
    case 3:
        printf("For support call: +462729100989");
        break;
    case 4:
        printf("See you later!");
        break;
    default:
    printf("Unavailable, please pick one of the following");
        continue;
    }

}}

void credentials() {
    printf("\n==Credentials==");
    printf("\nAccountID: %i", acc.accountID);
    printf("\nUser name: %s", acc.userName);
    printf("\nPassword: %i", acc.password);
}

void transactions() {
    printf("\n==Credentials==");
    printf("\nAccount Balance: %i\n\n", acc.balance);
    printf("\n\n_______Latest transactions_________");
}

void settings(const char *filename) {
    printf("\n==Settings==");
    printf("\nChange password: ");
    scanf("%i", &acc.password);

    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }

    fprintf(file, "AccountID,Username,Password,Balance\n");
    fprintf(file, "%i,%s,%i,%.2f", acc.accountID, acc.userName, acc.password, acc.balance);
    fclose(file);
    printf("\n\nPassword updated succesfully!");
}

int menu(const char *filename) {

    int choice2;

    printf("\n\nWelcome %s\n", acc.userName);
    while(choice2 != 4) {
        printf("==Account-%i==\n", acc.accountID);
        printf("[1] Credentials\n");
        printf("[2] Transactions\n");
        printf("[3] Settings\n\n");
        printf("[4] Logout\n\n");
        scanf("%i", &choice2);

        switch (choice2)
        {
        case 1:
            credentials();
            break;
        case 2:
            transactions();
            break;
        case 3:
            settings(filename);
            break;
        case 4:
            printf("See you later!");
            exit(EXIT_SUCCESS);
        default:
            printf("Error: Isnt a valid number");
            continue;
        }

        return 0;
    }
}
