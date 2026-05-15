#ifndef MATRIX_H
#define MATRIX_H

#include "bstree.h"

//Define index as a string and value as an integer
typedef char* Index;
typedef int Value;

//Define the Matrix as a BST
typedef BStree Matrix;

//Function for Matrix operations
//Construct a new BST
Matrix matrix_construction(void);
//Check if an index exists in the matrix 
unsigned char matrix_index_in(Matrix m, Index index1, Index index2);
//Get value for specfic pair of index
Value matrix_get(Matrix m, Index index1, Index index2);
//Set vlue for specific index pairs
void matrix_set(Matrix m, Index index1, Index index2, Value value);
//List ever index and value in the matrix
void matrix_list(Matrix m);     
//Free all memory allocated for the matrix                  
void matrix_destruction(Matrix m); 

#endif // MATRIX_H

