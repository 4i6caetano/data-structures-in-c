#ifndef HASHTABLE_H
#define HASHTABLE_H

#include<stdint.h>
#include<stddef.h>
#include<stdbool.h>

typedef uint64_t uint64;
typedef double f64;

#define HASH_INITIAL_CAPACITY 11

typedef struct hashNode HashNode;

typedef struct hashNode
{

    uint64 key;
    f64 value;

    HashNode* next;

} HashNode;

typedef struct hashTable
{

    size_t capacity;

    size_t quantityOfElements;

    f64 load_factor;

    HashNode** buckets;

} HashTable;

HashTable* initializeHashTable(void);

bool insertValue(void);

bool removeValue(void);

bool findValueByKey(void);

bool findKeyByValue(void);

bool clearHashTable(void);

bool deleteHashTable(void);

#endif