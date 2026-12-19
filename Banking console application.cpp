
#include <stdio.h>

struct Transaction
{
    char type[2];
    double amount;
};

int main()
{
    struct Transaction t[100];
    double balance, deposits = 0, withdrawals = 0;
    int n, i;

    printf("Enter opening balance: ");
    scanf("%lf", &balance);

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%s %lf", t[i].type, &t[i].amount);
    }

    printf("\nTransaction Register:\n");

    for (i = 0; i < n; i++)
    {
        if (t[i].type[0] == 'D')
        {
            balance += t[i].amount;
            deposits += t[i].amount;

            printf("D %.2lf %.2lf\n",
                   t[i].amount, balance);
        }
        else if (t[i].type[0] == 'W')
        {
            if (t[i].amount <= balance)
            {
                balance -= t[i].amount;
                withdrawals += t[i].amount;

                printf("W %.2lf %.2lf\n",
                       t[i].amount, balance);
            }
            else
            {
                printf("W %.2lf Declined\n",
                       t[i].amount);
            }
        }
    }

    printf("\nClosing Balance: %.2lf\n", balance);
    printf("Total Deposits: %.2lf\n", deposits);
    printf("Total Withdrawals: %.2lf\n", withdrawals);

    return 0;
}

