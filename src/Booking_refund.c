#include <stdio.h>
#include <stdlib.h>

/*
    BOOKING AND REFUND PROCESSING SYSTEM
    Case 36 - Version F
    Event and Venue Hire
*/

int main()
{
    // STEP 1: Display program information

    printf("============================================\n");
    printf("     BOOKING AND REFUND PROCESSING SYSTEM\n");
    printf("============================================\n");

    printf("Business: Small Events Company\n");
    printf("Group: 36\n");
    printf("--------------------------------------------\n");

    // STEP 2: Declare constants

    const double DEPOSIT_RATE = 0.30;

    const int MIN_BOOKING = 100000;
    const int MAX_BOOKING = 20000000;

    const int MIN_DAYS = 0;
    const int MAX_DAYS = 365;

    const int REFUND_0 = 0;
    const int REFUND_50 = 50;
    const int REFUND_75 = 75;
    const int REFUND_100 = 100;

    // STEP 3: Declare variables

    int booking_value;
    int days_before_event;

    double deposit;
    double refund_amount;
    double amount_kept;

    int refund_percentage;

    // STEP 4: Input booking value

    printf("\nEnter Booking Value (UGX): ");

    if (scanf("%d", &booking_value) != 1)
    {
        printf("ERROR: Booking value must be a whole number.\n");
        return 1;
    }

    // STEP 5: Validate booking value

    if (booking_value < MIN_BOOKING ||
        booking_value > MAX_BOOKING)
    {
        printf("\nERROR: Invalid booking value.\n");
        printf("Booking value must be between ");
        printf("UGX 100,000 and UGX 20,000,000.\n");

        return 1;
    }

    // STEP 6: Input days before event

    printf("Enter Days Before Event: ");

    if (scanf("%d", &days_before_event) != 1)
    {
        printf("ERROR: Days must be a whole number.\n");
        return 1;
    }

    // STEP 7: Validate days

    if (days_before_event < MIN_DAYS ||
        days_before_event > MAX_DAYS)
    {
        printf("\nERROR: Invalid days before event.\n");
        printf("Days must be between 0 and 365.\n");

        return 1;
    }

    // STEP 8: Calculate deposit

    deposit = booking_value * DEPOSIT_RATE;

    // STEP 9: Determine refund percentage

    if (days_before_event <= 6)
    {
        refund_percentage = REFUND_0;
    }

    else if (days_before_event <= 29)
    {
        refund_percentage = REFUND_50;
    }

    else if (days_before_event <= 59)
    {
        refund_percentage = REFUND_75;
    }

    else
    {
        refund_percentage = REFUND_100;
    }

    // STEP 10: Calculate refund amount

    refund_amount = deposit * refund_percentage / 100.0;

    // STEP 11: Calculate amount kept by company

    amount_kept = deposit - refund_amount;

    // STEP 12: Display cancellation receipt

    printf("\n");
    printf("============================================\n");
    printf("             CANCELLATION RECEIPT\n");
    printf("============================================\n");

    printf("%-28s %15s\n", "DESCRIPTION", "AMOUNT (UGX)");
    printf("--------------------------------------------\n");

    printf("%-28s %15d\n", "Booking Value", booking_value);

    printf("%-28s %15.0f\n", "Deposit (30%)", deposit);

    printf("%-28s %15d\n", "Days Before Event",
           days_before_event);

    printf("%-28s %14d%%\n", "Refund Percentage",
           refund_percentage);

    printf("%-28s %15.0f\n", "Refund Amount",
           refund_amount);

    printf("%-28s %15.0f\n", "Amount Kept", amount_kept);

    printf("============================================\n");

    // STEP 13: Summary

    printf("\nCancellation processed successfully.\n");

    printf("Thank you for using our system.\n");

    printf("============================================\n");

    return 0;
}
