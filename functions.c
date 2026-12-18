#include <stdio.h>
#include <string.h>
#include "functions.h"

void choice_1(struct customer arr[], int index, int *active_count)
{
    printf("please enter the name of the customer number %d : ", index + 1);
    scanf(" %[^\n]%*c", arr[index].name);
    printf("please enter the cash of the customer number %d : ", index + 1);
    scanf("%d", &arr[index].cash);
    printf("please enter the type of the customer number %d (debit or credit) : ", index + 1);
    scanf("%s", arr[index].type);

    int new_id;
    do {
        printf("please enter the id of the customer number %d (must be > 0) : ", index + 1);
        scanf("%d", &new_id);
        if (new_id <= 0) {
            printf("Invalid ID. Please enter a positive number.\n");
        }
    } while (new_id <= 0);

    arr[index].id = new_id;
    (*active_count)++;
}

void choice_2(struct customer arr[], int n)
{
    printf("please enter the name of the customer number %d : ", n + 1);
    scanf(" %[^\n]%*c", arr[n].name);
    printf("please enter the cash of the customer number %d : ", n + 1);
    scanf("%d", &arr[n].cash);
    printf("please enter the type of the customer number %d (debit or credit) : ", n + 1);
    scanf("%s", arr[n].type);

    int new_id;
    do {
        printf("please enter the id of the customer number %d (must be > 0) : ", n + 1);
        scanf("%d", &new_id);
        if (new_id <= 0) {
            printf("Invalid ID. Please enter a positive number.\n");
        }
    } while (new_id <= 0);

    arr[n].id = new_id;
}

void choice_3(struct customer arr[], int n, int *active_count)
{
    arr[n].name[0] = '\0';
    arr[n].type[0] = '\0';
    arr[n].cash = 0;
    arr[n].id = 0;
    (*active_count)--;
    printf("\noperation is completed\n");
}

void choice_4(struct customer arr[], int n)
{
    printf("the name of the customer number %d : %s\n", n + 1, arr[n].name);
    printf("the cash of the customer number %d : %d\n", n + 1, arr[n].cash);
    printf("the type of the customer number %d (debit or credit) : %s\n", n + 1, arr[n].type);
    printf("the id of the customer number %d : %d\n", n + 1, arr[n].id);
}

void choice_5(struct customer arr[], int n, int m, int money)
{
    arr[n].cash -= money;
    arr[m].cash += money;
    printf("\noperation is completed\n");
}
