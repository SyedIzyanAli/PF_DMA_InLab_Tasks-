#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *regNumbers;
    int initial, additional, i;

    printf("Enter initial number of students: ");
    scanf("%d", &initial);

    if (initial <= 0){
        printf("Invalid number of students.\n");
        return 1;
    }

    regNumbers = (int *)malloc(initial * sizeof(int));

    if (regNumbers == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < initial; i++){
        printf("Enter registration number of student %d: ", i + 1);
        scanf("%d", &regNumbers[i]);
    }

    printf("\nRegistration numbers after first phase:\n");

    for (i = 0; i < initial; i++){
        printf("%d\n", regNumbers[i]);
    }

    printf("\nEnter number of additional students: ");
    scanf("%d", &additional);

    if (additional < 0){
        printf("Invalid number.\n");
        free(regNumbers);
        return 1;
    }

    if (additional > 0){
        int *temp = (int *)realloc(
            regNumbers,
            (initial + additional) * sizeof(int)
        );

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(regNumbers);
            return 1;
        }

        regNumbers = temp;

        for (i = initial; i < initial + additional; i++){
            printf("Enter registration number of student %d: ", i + 1);
            scanf("%d", &regNumbers[i]);
        }
    }

    printf("\nRegistration numbers after second phase:\n");

    for (i = 0; i < initial + additional; i++){
        printf("%d\n", regNumbers[i]);
    }

    free(regNumbers);

    return 0;
}