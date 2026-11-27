#include <stdio.h>
#include <stdlib.h>

int main(){
    float *prices;
    int initial, additional, i;
    float total = 0;

    printf("Enter initial number of products: ");
    scanf("%d", &initial);

    if (initial <= 0){
        printf("Invalid number of products.\n");
        return 1;
    }

    prices = (float *)malloc(initial * sizeof(float));

    if (prices == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < initial; i++){
        printf("Enter price of product %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    printf("\nEnter number of additional products: ");
    scanf("%d", &additional);

    if (additional < 0){
        printf("Invalid number of products.\n");
        free(prices);
        return 1;
    }

    if (additional > 0){
        float *temp = (float *)realloc(
            prices,
            (initial + additional) * sizeof(float)
        );

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(prices);
            return 1;
        }

        prices = temp;

        for (i = initial; i < initial + additional; i++){
            printf("Enter price of product %d: ", i + 1);
            scanf("%f", &prices[i]);
        }
    }

    for (i = 0; i < initial + additional; i++){
        total = total + prices[i];
    }

    printf("\n--- Shopping Cart ---\n");

    for (i = 0; i < initial + additional; i++){
        printf("Product %d: Rs. %.2f\n", i + 1, prices[i]);
    }

    printf("\nTotal Shopping Bill: Rs. %.2f\n", total);

    free(prices);

    return 0;
}