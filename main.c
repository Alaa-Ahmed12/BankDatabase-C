#include <stdio.h>
#include <stdlib.h>
#include "functions.h"
#define SIZE 3

int main()
{
    struct customer C[SIZE];
    int active_count = 0, req_id, send_money_id, recieve_money_id, money;

    for (int k = 0; k < SIZE; k++)
    {
        C[k].id = 0;
        C[k].cash = 0;
        C[k].name[0] = '\0';
        C[k].type[0] = '\0';
    }

    while (1)
    {
        int choice;
        printf("\nplease select one of the following options : \n\n");
        printf("1-create a new customer (press 1 to select this option)\n");
        printf("2-edit customer (press 2 to select this option)\n");
        printf("3-delete customer (press 3 to select this option)\n");
        printf("4-print customer data (press 4 to select this option)\n");
        printf("5-cash transfer from customer to another (press 5 to select this option)\n");
        printf("6-exit (press 6 to select this option)\n\n");
        printf("please enter your choice: ");
        scanf("%d", &choice);

        if (choice < 1 || choice > 6)
        {
            printf("\ninvalid choice\n");
        }
        else if (choice == 1)
        {
            int empty_index = -1;
            for (int k = 0; k < SIZE; k++)
            {
                if (C[k].id == 0)
                {
                    empty_index = k;
                    break;
                }
            }

            if (empty_index != -1)
            {
                choice_1(C, empty_index, &active_count);
            }
            else
            {
                printf("\nyou reached the maximum number of customers\n");
            }
        }
        else if (choice == 2)
        {
            if (active_count >= 1)
            {
                printf("enter the id of the customer you want to edit his informations : ");
                scanf("%d", &req_id);
                int found = 0;

                if (req_id > 0)
                {
                    for (int n = 0; n < SIZE; n++)
                    {
                        if (req_id == C[n].id)
                        {
                            choice_2(C, n);
                            found = 1;
                            break;
                        }
                    }
                }

                if (!found)
                {
                    printf("\nthere's no customer with this id\n");
                }
            }
            else
            {
                printf("\nthere's no customers yet\n");
            }
        }
        else if (choice == 3)
        {
            if (active_count >= 1)
            {
                printf("enter the id of the customer you want to delete his informations : ");
                scanf("%d", &req_id);
                int found = 0;

                if (req_id > 0)
                {
                    for (int n = 0; n < SIZE; n++)
                    {
                        if (req_id == C[n].id)
                        {
                            choice_3(C, n, &active_count);
                            found = 1;
                            break;
                        }
                    }
                }

                if (!found)
                {
                    printf("\nthere's no customer with this id\n");
                }
            }
            else
            {
                printf("\nthere's no customers to delete\n");
            }
        }
        else if (choice == 4)
        {
            if (active_count >= 1)
            {
                printf("enter the id of the customer you want to print his informations : ");
                scanf("%d", &req_id);
                int found = 0;

                if (req_id > 0)
                {
                    for (int n = 0; n < SIZE; n++)
                    {
                        if (req_id == C[n].id)
                        {
                            choice_4(C, n);
                            found = 1;
                            break;
                        }
                    }
                }

                if (!found)
                {
                    printf("\nthere's no customer with this id\n");
                }
            }
            else
            {
                printf("\nthere's no customers yet\n");
            }
        }
        else if (choice == 5)
        {
            if (active_count >= 2)
            {
                printf("enter the id of the customer you want to take money from : ");
                scanf("%d", &send_money_id);
                printf("enter the id of the customer you want to send money to : ");
                scanf("%d", &recieve_money_id);
                printf("How much money you want to take : ");
                scanf("%d", &money);

                int s = -1, r = -1;
                if (send_money_id > 0 && recieve_money_id > 0)
                {
                    for (int k = 0; k < SIZE; k++)
                    {
                        if (C[k].id == send_money_id)
                            s = k;
                        if (C[k].id == recieve_money_id)
                            r = k;
                    }
                }

                if (s == -1 || r == -1 || s == r)
                {
                    printf("\ninvalid customer id(s)\n");
                }
                else if (money < 0 || money > C[s].cash)
                {
                    printf("\ninvalid process\n");
                }
                else
                {
                    choice_5(C, s, r, money);
                }
            }
            else
            {
                printf("\nthis operation needs at least 2 customers\n");
            }
        }
        else
        {
            printf("thank you for visiting us!\n");
            break;
        }
    }
    return 0;
}
