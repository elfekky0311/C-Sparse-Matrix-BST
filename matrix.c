#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "matrix.h"

//Create an empty BST for the matrix
Matrix matrix_construction(void) {
    return bstree_ini();
}

//Check if the given indexes exist in the matrix 
unsigned char matrix_index_in(Matrix m, Index index1, Index index2) {
    //Alocate memory for the key
    Key key = (Key)malloc(sizeof(Key_struct));
    //Set the key with the indexes provided
    key_set(key, index1, index2);
    //Search for the key in the matrix
    Data result = bstree_search(m, key);
    //Free all the allocated memory for the key
    key_free(key); 
    //Return 1 if found and 0 if not found 
    return result != NULL ? 1 : 0;
}

//Get the value of the given index pair in the matrix
Value matrix_get(Matrix m, Index index1, Index index2) {
    //Allocate memory for the key
    Key key = (Key)malloc(sizeof(Key_struct));
    //Set the key with the index pair provided
    key_set(key, index1, index2);
    // Search for the key in the matrix
    Data result = bstree_search(m, key);
    //Free the key from its allocated memory
    key_free(key);
    
    if (result != NULL) {
        //Return the value if the key exists
        return *result;
    } else {
        fprintf(stderr, "The index is not found in the matrix!! :(\n");
        //Return -1 if the key is not found
        return -1;
    }
}

void matrix_set(Matrix m, Index index1, Index index2, Value value) {
    Key key = key_ini();
    key_set(key, index1, index2);
    
    Data existing = bstree_search(m, key);
    
    if (existing != NULL) {
        //Update the existing value
        *existing = value;
        //Free the temporary key 
        key_free(key);
    } else {
        //Insert a new entry
        Data new_data = data_ini();
        data_set(new_data, value);
        //The function bstree_insert makes its own copy of the key
        bstree_insert(m, key, new_data);

    }
}

//Print all indices and their values in the matrix
void matrix_list(Matrix m) {
    //Make the headers left-aligned
    printf("%-20s%-20s%s\n", "String 1", "String 2", "Occurrence");
    //Ensure the function bstree_traverse in bstree.c uses the same formatting 
    bstree_traverse(m);  // Ensure this uses the same formatting
}

//Free all memory allocated for the matrix
void matrix_destruction(Matrix m) {
    bstree_free(m);
}


