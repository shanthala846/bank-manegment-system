
#include <stdio.h>

int main() {
    float balance = 0, amount;
    int choice;

    printf("Enter initial balance: ");
    scanf("%f", &balance);

    printf("\n1.Deposit 2.Withdraw\n");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter amount: ");
        scanf("%f", &amount);
        balance += amount;
    }
    else if (choice == 2) {
        printf("Enter amount: ");
        scanf("%f", &amount);
        if (amount <= balance)
            balance -= amount;
        else
            printf("Not enough balance\n");
    }

    printf("Final Balance: %.1f", balance);

    return 0;
}
