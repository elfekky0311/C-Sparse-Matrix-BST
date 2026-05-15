#ifndef DATATYPE_H
#define DATATYPE_H

//Define the "Key" structure
typedef struct {
    char *skey1;
    char *skey2;
} Key_struct;

//Define Key as a pointer to Key_struct
typedef Key_struct* Key;

//Define the Data type, pointing to int
typedef int* Data; 

//Function prototypes for operations on Key
//Create and initialize a key
Key key_ini();
//Set key with the pair of strings
void key_set(Key key, char *skey1, char *skey2);
//Compare the keys
int key_comp(Key key1, Key key2);
//Print a key
void key_print(Key key);
//Free the memory taken up by the key 
void key_free(Key key);
//Dynamically duplicate a string
char *string_dup(char *str);

//Function prototypes for operations on Data
//Initialize data
Data data_ini();            
//Assign an integer value to data
void data_set(Data data, int intdata);  
//Print the data 
void data_print(Data data);      
//Free memory used by data 
void data_free(Data data); 

#endif  // DATATYPE_H
