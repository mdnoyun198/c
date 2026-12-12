#include <stdio.h>

int main() {

    int a = 5;

    if (a == 6) {

        printf("is't true %d \n", a);
        
    } else {
        printf("is't not true \n");
    }


    int character = 'A';  // this is A is ascii vale is 65 // A == 65 is true

    if (character == 65) {

        printf("is this character %d \n", character);

    }

    char character2 = 65;

    if (character2 == 'A') {

        printf("is't true \n");
    }

    printf("the variable size %zu %zu \n" ,sizeof(character),sizeof(character2));
    // printf("first variable size is %zu, second variable size is %zu\n", sizeof(character), sizeof(character2)); //it's valide
    // printf("first variable size is%zu", character , "second variable size is %zu", character2); // it's invalide

    return 0;
}