#include <stdio.h>


/*
int main() {
    int age;

    printf("enteryour age : ");

    scanf("%d", &age);

    if (age >= 18) {
        printf("you are Adult");
        printf("you can drive");

    } else {
        printf("you are not adult");
        printf("you can't drive");
    }

    return 0;
}
 */


#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0) {
        printf("Invalid age\n");
    } else if (age >= 18) {
        printf("You are an adult\n");
    } else if (age >= 13) {
        printf("You are a teenager\n");
    } else {
        printf("You are a child\n");
    }

    return 0;
}


