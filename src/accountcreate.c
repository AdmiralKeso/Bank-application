#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#include "include/account.h"

void createAcc(char filename[120]){

    FILE *file;

    printf("==Create an account==.\n");
    printf("User name: ");
    scanf("%s", acc.userName);
    printf("Password: ");
    scanf("%i", &acc.password);

    acc.balance = 0.0;

    for(int i = 0; acc.userName[i]; i++) {
    acc.userName[i] = tolower(acc.userName[i]);
    }

    srand(time(NULL));
    acc.accountID = rand()%5000 + 500;

    sprintf(filename, "bankusers/%i%s.dat", acc.accountID, acc.userName);
    printf("Succesfully created account! Welcome user %s!\n\n", acc.userName);

    file = fopen(filename, "r");
    if(file != NULL) {
        fclose(file);
        printf("Error: User already exists!\n");
        return;
    }
    
    file = fopen(filename, "w");
    if(file == NULL) {
        printf("Error creating file!\n");
        return;
    }

    fprintf(file, "AccountID,Username,Password,Balance\n");
    fprintf(file, "%i,%s,%i,%.2f", acc.accountID, acc.userName, acc.password, acc.balance);
    fclose(file);
}