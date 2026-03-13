#include <stdio.h>

struct bank {
    int accno;
    char name[50];
    float balance;
};

int main() {
    struct bank b;
    int choice;
    float amount;

    printf("Enter Account Number: ");
    scanf("%d", &b.accno);

    printf("Enter Name: ");
    scanf("%s", b.name);

    b.balance = 0;

    while(1) {
        printf("\n--- BANK MANAGEMENT SYSTEM ---\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {

        case 1:
            printf("Enter amount to deposit: ");
            scanf("%f",&amount);
            b.balance += amount;
            printf("Amount deposited successfully\n");
            break;

        case 2:
            printf("Enter amount to withdraw: ");
            scanf("%f",&amount);

            if(amount > b.balance)
                printf("Insufficient balance\n");
            else {
                b.balance -= amount;
                printf("Withdrawal successful\n");
            }
            break;

        case 3:
            printf("Account Number: %d\n", b.accno);
            printf("Name: %s\n", b.name);
            printf("Balance: %.2f\n", b.balance);
            break;

        case 4:
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }
}
