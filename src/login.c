#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <stdbool.h>

#include "include/account.h"

void login(char filename[120], bool *loginSuccess) {
    int in_password;
    char in_username[100];
    int in_accountID;

    *loginSuccess = false;

    printf("Please login to your account\n");
    printf("Account ID: ");
    scanf("%i", &in_accountID);

    printf("Username: ");
    scanf("%s", in_username);

    sprintf(filename, "bankusers/%i%s.dat", in_accountID, in_username);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("No account found with this username and ID.\n");
        return;
    }
    
    char header[200];
    fgets(header, sizeof(header), file);

    fscanf(file, "%d,%99[^,],%d,%f", &acc.accountID, acc.userName, &acc.password, &acc.balance); // skip header, read password

    printf("Password: ");
    scanf("%i", &in_password);

    if (in_password == acc.password) {
        printf("Login successful!\n");
        *loginSuccess = true;
    } else {
        printf("Incorrect password!\n");
        *loginSuccess = false;
    }

     
}