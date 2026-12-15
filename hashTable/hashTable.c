#include "hashTable.h"

#include <stdio.h>
#include<stdlib.h>

/*
typedef struct hashTable
{

    size_t capacity;

    size_t quantityOfElements;

    f64 load_factor;

    HashNode** buckets;

} HashTable;
*/

HashTable* initializeHashTable(void)
{
    HashTable* hashTable = malloc(sizeof(HashTable));

    if(!hashTable) return NULL;

    hashTable->capacity = HASH_INITIAL_CAPACITY;

    hashTable->quantityOfElements = 0;

    hashTable->load_factor = 0; // we cannot divide it by zero

    // INITIALIZING THE BUCKETS

    hashTable->buckets = calloc(HASH_INITIAL_CAPACITY, sizeof(HashNode*));
    if(!hashTable->buckets)
    {
        free(hashTable);
        return NULL;
    }

    return hashTable;
}

bool insertValue(void);

bool removeValue(void);

bool findValueByKey(void);

bool findKeyByValue(void);

bool clearHashTable(void);

bool deleteHashTable(void);