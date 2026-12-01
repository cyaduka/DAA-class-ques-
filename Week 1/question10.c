// ATM Transaction System
// Create a menu-driven ATM program: check balance, deposit money, withdraw money
// (do not allow withdrawal more than balance) and show the last 5 transactions.
#include <stdio.h>
int main()
{
    float balance = 5000, amount;
    float history[5];
    char type[5];
    int count = 0, choice, i;

    do
    {
        printf("\n--- ATM MENU ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Last 5 Transactions\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Current balance = %.2f\n", balance);
            break;
        case 2:
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            if (amount <= 0)
            {
                printf("Invalid amount\n");
                break;
            }
            balance += amount;
            // shift old entries so only last 5 are kept
            if (count == 5)
            {
                for (i = 0; i < 4; i++)
                {
                    history[i] = history[i + 1];
                    type[i] = type[i + 1];
                }
                count = 4;
            }
            history[count] = amount;
            type[count] = 'D';
            count++;
            printf("Deposited. New balance = %.2f\n", balance);
            break;
        case 3:
            printf("Enter amount to withdraw: ");
            scanf("%f", &amount);
            if (amount <= 0 || amount > balance)
            {
                printf("Invalid amount or insufficient balance\n");
                break;
            }
            balance -= amount;
            if (count == 5)
            {
                for (i = 0; i < 4; i++)
                {
                    history[i] = history[i + 1];
                    type[i] = type[i + 1];
                }
                count = 4;
            }
            history[count] = amount;
            type[count] = 'W';
            count++;
            printf("Withdrawn. New balance = %.2f\n", balance);
            break;
        case 4:
            if (count == 0)
                printf("No transactions yet\n");
            for (i = 0; i < count; i++)
            {
                if (type[i] == 'D')
                    printf("%d. Deposit   %.2f\n", i + 1, history[i]);
                else
                    printf("%d. Withdraw  %.2f\n", i + 1, history[i]);
            }
            break;
        case 5:
            printf("Thank you!\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 5);

    return 0;
}
