#ifndef TRANSACTION_H
#define TRANSACTION_H

#include<string.h>

#define WALLET_GUID 128

typedef struct transaction{
    int transaction_number;
    char sender[WALLET_GUID];
    char receiver[WALLET_GUID];
    double amount;
} transaction;

#endif
