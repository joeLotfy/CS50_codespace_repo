// Implements a dictionary's functionality

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <strings.h>

#include "dictionary.h"

// Represents a node in a hash table
typedef struct node
{
    char word[LENGTH + 1];
    struct node *next;
}
node;

// TODO: Choose number of buckets in hash table
const unsigned int N = 26;

unsigned int hashValue;
unsigned int wordCount;

// Hash table
node *table[N];





// Returns true if word is in dictionary, else false
bool check(const char *word)
{
    // TODO
    hashValue = hash(word);
    for (node *cursor = table[hashValue]; cursor != NULL; cursor = cursor-> next)
    {
        if (strcasecmp(cursor->word, word) == 0)
        {
            return true;
        }
    }

    return false;
}







// Hashes word to a number
unsigned int hash(const char *word)
{
    // TODO: Improve this hash function
    unsigned long index = 0;
    index += tolower(word[0]);
    index += tolower(word[1]);
    index = index % N;

    return index;

    return toupper(word[0]) - 'A';
}





// Loads dictionary into memory, returning true if successful, else false
bool load(const char *dictionary)
{
    // TODO
    FILE *dictionaryFile = fopen(dictionary, "r");

    if(dictionaryFile == NULL)
    {
        printf("unable to open %s\n", dictionary);
        return false;
    }
    char word[LENGTH + 1];

    while(fscanf(dictionaryFile, "%s", word) != EOF)
    {
        //allocate a node
        node *n = malloc(sizeof(node));

        //check that malloc found it a place in memory
        if (n == NULL)
        {
            return false;
        }

        //copy scaned word
        strcpy(n->word, word);
        hashValue = hash(word);
        n->next = table[hashValue];
        table[hashValue] = n;
        wordCount++;
    }

    //close the file
    fclose(dictionaryFile);
    return true;
}







// Returns number of words in dictionary if loaded, else 0 if not yet loaded
unsigned int size(void)
{
    // TODO
    if (wordCount > 0)
    {
        return wordCount;
    }
    return 0;
}






// Unloads dictionary from memory, returning true if successful, else false
bool unload(void)
{
    // TODO
    for (int i = 0; i < N; i++)
    {
        node *cursor = table[i];

        while (cursor)
        {
            node *tmp = cursor;
            cursor = cursor->next;
            free(tmp);
        }

        if (cursor == NULL)
        {
            return true;
        }
    }
    return false;
}
