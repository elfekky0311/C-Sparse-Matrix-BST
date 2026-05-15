#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "datatype.h"

//Inirialize key and allocate dynamic memory for the key
Key key_ini() {
    Key new_key = (Key)malloc(sizeof(Key_struct));
    if (new_key == NULL) {
        //Error message if a key isn't found
        perror("There was an error allocating memory for the key!!");
        exit(1);
    }
    new_key->skey1 = NULL;
    new_key->skey2 = NULL;
    return new_key;
}

//Set a key with a pair of strings
void key_set(Key key, char *skey1, char *skey2) {
    if (key == NULL) return;

    //Duplicate the strings so you don't modify the original ones
    key->skey1 = string_dup(skey1);
    key->skey2 = string_dup(skey2);
}

//Function to compare two keys
int key_comp(Key key1, Key key2) {
    //Compare the first string
    int cmp1 = strcmp(key1->skey1, key2->skey1);
    //If the strings are different, return the result 
    if (cmp1 != 0) return cmp1; 
    //If they are the same, move onto the next string
    return strcmp(key1->skey2, key2->skey2);
}

//Print a key
void key_print(Key key) {
    if (key == NULL) return;
    printf("{ %s, %s }", key->skey1, key->skey2);
}

//Function to free the memory used by a key
void key_free(Key key) {
    if (key == NULL) return;
    //Free memory for key 1
    free(key->skey1); 
    //Free memory for key 2
    free(key->skey2);
    //Free memory for the key structure 
    free(key);
}

//Duplicate a string with dynamic memory allocation 
char *string_dup(char *str) {
    if (str == NULL) return NULL;
    //Allocate memory for the duplicated string 
    char *dup = (char *)malloc(strlen(str) + 1);
    if (dup == NULL) {
        //Error message if there is no duplicated string 
        perror("There was an error allocating memory for string duplication!!");
        exit(1);
    }
    //Copy the duplicated string to the new memory 
    strcpy(dup, str); 
    return dup;
}

//Initialize data and allocate memory for a specific integer
Data data_ini() {
    //Allocate memory for the integer
    Data new_data = (Data)malloc(sizeof(int)); 
    //Catch error if there is no data
    if (new_data == NULL) {
        perror("There was an error allocating memory for data!");
        exit(1);
    }
    //Initialize the data to 0 
    *new_data = 0; 
    return new_data;
}

//Assign an integer value to data
void data_set(Data data, int intdata) {
    if (data == NULL) return;
    *data = intdata;
}

//Print the valueof the integer data
void data_print(Data data) {
    if (data == NULL) return;
    printf("%d", *data); 
}

//Free the data from the memory that was previously allocated 
void data_free(Data data) {
    if (data == NULL) return;
    free(data); 
}

