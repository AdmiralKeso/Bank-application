#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <stdio.h>
#include <stdbool.h>

typedef struct account {
    int accountID;
    char userName[100];
    int password;
    float balance;
} Account;

extern Account acc;
extern FILE *file;

void createAcc(char filename[120]);
void login(char filename[120], bool *loginSuccess);
#endif