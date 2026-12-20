#include <stdio.h>
#include "electricity_bill.h"

int main(void)
{
    int choice;

    printf("\n====================================");
    printf("\n ELECTRICITY BILL MANAGEMENT SYSTEM");
    printf("\n====================================");

    do
    {
        printf("\n\n1. Add Customer");
        printf("\n2. View All Customers");
        printf("\n3. Search Customer");
        printf("\n4. Exit");

        printf("\n\nEnter Your Choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                /* Clear invalid input */
            }

            continue;
        }

        switch (choice)
        {
            case 1:
                add_customer();
                break;

            case 2:
                view_customers();
                break;

            case 3:
                search_customer();
                break;

            case 4:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 4);

    return 0;
}