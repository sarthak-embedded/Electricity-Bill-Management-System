#include <stdio.h>
#include <string.h>
#include "electricity_bill.h"

/* Calculate electricity bill using slab rates */
float calculate_bill(int units)
{
    float bill = 0;

    if (units < 0)
        return -1;

    if (units <= 100)
    {
        bill = units * 3.0f;
    }
    else if (units <= 200)
    {
        bill = (100 * 3.0f) +
               ((units - 100) * 5.0f);
    }
    else if (units <= 300)
    {
        bill = (100 * 3.0f) +
               (100 * 5.0f) +
               ((units - 200) * 7.0f);
    }
    else
    {
        bill = (100 * 3.0f) +
               (100 * 5.0f) +
               (100 * 7.0f) +
               ((units - 300) * 9.0f);
    }

    return bill;
}

/* Validate meter readings */
int validate_readings(int previous, int current)
{
    if (previous < 0 || current < 0)
        return 0;

    if (current < previous)
        return 0;

    return 1;
}

/* Save customer details */
Status_t save_customer(Customer customer)
{
    FILE *fp = fopen(DATA_FILE, "a");

    if (fp == NULL)
        return STATUS_FILE_ERROR;

    fprintf(fp, "%d,%s,%d,%d,%d,%.2f\n",
            customer.customer_id,
            customer.name,
            customer.previous_reading,
            customer.current_reading,
            customer.units,
            customer.bill_amount);

    if (ferror(fp))
    {
        fclose(fp);
        return STATUS_FILE_ERROR;
    }

    if (fclose(fp) != 0)
        return STATUS_FILE_ERROR;

    return STATUS_SUCCESS;
}

/* Add new customer */
Status_t add_customer(void)
{
    Customer c;

    printf("\nEnter Customer ID: ");

    if (scanf("%d", &c.customer_id) != 1 ||
        c.customer_id <= 0)
    {
        printf("Invalid Customer ID!\n");
        return STATUS_INVALID_INPUT;
    }

    printf("Enter Customer Name: ");

    if (scanf(" %49[^\n]", c.name) != 1)
    {
        printf("Invalid Name!\n");
        return STATUS_INVALID_INPUT;
    }

    printf("Enter Previous Meter Reading: ");

    if (scanf("%d", &c.previous_reading) != 1)
    {
        printf("Invalid Reading!\n");
        return STATUS_INVALID_INPUT;
    }

    printf("Enter Current Meter Reading: ");

    if (scanf("%d", &c.current_reading) != 1)
    {
        printf("Invalid Reading!\n");
        return STATUS_INVALID_INPUT;
    }

    if (!validate_readings(c.previous_reading,
                           c.current_reading))
    {
        printf("Invalid Meter Readings!\n");
        return STATUS_INVALID_INPUT;
    }

    c.units = c.current_reading - c.previous_reading;

    c.bill_amount = calculate_bill(c.units);

    if (save_customer(c) != STATUS_SUCCESS)
    {
        printf("Unable to save customer record!\n");
        return STATUS_FILE_ERROR;
    }

    printf("\nCustomer Added Successfully!\n");
    printf("Units Consumed: %d\n", c.units);
    printf("Electricity Bill: Rs. %.2f\n",
           c.bill_amount);

    return STATUS_SUCCESS;
}

/* Display all customers */
void view_customers(void)
{
    FILE *fp = fopen(DATA_FILE, "r");
    Customer c;
    int count = 0;

    if (fp == NULL)
    {
        printf("\nNo customer records found.\n");
        return;
    }

    printf("\n========== CUSTOMER RECORDS ==========\n");

    while (fscanf(fp, "%d,%49[^,],%d,%d,%d,%f",
                  &c.customer_id,
                  c.name,
                  &c.previous_reading,
                  &c.current_reading,
                  &c.units,
                  &c.bill_amount) == 6)
    {
        printf("\nCustomer ID: %d", c.customer_id);
        printf("\nName: %s", c.name);
        printf("\nUnits: %d", c.units);
        printf("\nBill Amount: Rs. %.2f\n",
               c.bill_amount);

        count++;
    }

    if (count == 0)
        printf("No valid customer records.\n");

    fclose(fp);
}

/* Search customer by ID */
void search_customer(void)
{
    FILE *fp = fopen(DATA_FILE, "r");
    Customer c;
    int id, found = 0;

    if (fp == NULL)
    {
        printf("\nNo customer records found.\n");
        return;
    }

    printf("\nEnter Customer ID to Search: ");

    if (scanf("%d", &id) != 1 || id <= 0)
    {
        printf("Invalid Customer ID!\n");
        fclose(fp);
        return;
    }

    while (fscanf(fp, "%d,%49[^,],%d,%d,%d,%f",
                  &c.customer_id,
                  c.name,
                  &c.previous_reading,
                  &c.current_reading,
                  &c.units,
                  &c.bill_amount) == 6)
    {
        if (c.customer_id == id)
        {
            printf("\nCustomer Found!\n");
            printf("Name: %s\n", c.name);
            printf("Units: %d\n", c.units);
            printf("Bill: Rs. %.2f\n", c.bill_amount);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nCustomer Not Found!\n");

    fclose(fp);
}