#ifndef ELECTRICITY_BILL_H
#define ELECTRICITY_BILL_H

#define MAX_NAME 50
#define MAX_CUSTOMERS 100
#define DATA_FILE "data/customers.txt"

typedef struct
{
    int customer_id;
    char name[MAX_NAME];
    int previous_reading;
    int current_reading;
    int units;
    float bill_amount;
} Customer;

typedef enum
{
    STATUS_SUCCESS = 0,
    STATUS_INVALID_INPUT,
    STATUS_FILE_ERROR,
    STATUS_NOT_FOUND,
    STATUS_LIMIT_REACHED
} Status_t;

/* Bill calculation */
float calculate_bill(int units);

/* Input validation */
int validate_readings(int previous, int current);

/* Customer operations */
Status_t add_customer(void);
void view_customers(void);
void search_customer(void);

/* File operations */
Status_t save_customer(Customer customer);

#endif