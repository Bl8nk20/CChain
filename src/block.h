#ifndef BLOCK_H
#define BLOCK_H 

#include<time.h>
#include "transaction.h"

#define AMT_HASH 64
#define AMT_TRANSACTION 64

typedef struct block{
    int index;
    time_t timestamp;
    int proof;
    char hash[AMT_HASH];
    transaction transactions[AMT_TRANSACTION]; 
} block;

#endif
