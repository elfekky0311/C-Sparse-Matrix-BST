#include <stdio.h>
#include "bst.h"

int main(void) {
    int size;
    scanf("%d", &size);

    BStree bst = bstree_ini(size);

    int num;
    char str[100], data[100];

    while (scanf("%d ", &num) != EOF) {
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = '\0'; // Remove newline character
        scanf("%s", data);

        bstree_insert(bst, key_construct(str, num), data);
    }

    bstree_traversal(bst);
    bstree_free(bst);
    
    return 0;
}
