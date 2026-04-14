#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h> 
char name[20];
int dip_amt, amt = 10000, ac_no, acc, count = 0;
int with_amt, trans_amt;

void deposit_money();
void withdraw_money();
void transfer_money();
void account_details();
void transaction_details();
void last_details();
void menu();

int main() {
    FILE *ptr = fopen("Account.txt", "w");
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    int ch;
    printf("Enter your name:\n");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;
    fprintf(ptr, "Name: %s\n", name);
    printf("Enter your account number:");
    scanf("%d", &ac_no);
    fprintf(ptr, "Account number: %d\n", ac_no);
    fclose(ptr);

    while (1) {
        menu();
        printf("Enter your choice\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                deposit_money();
                break;
            case 2:
                withdraw_money();
                break;
            case 3:
                transfer_money();
                break;
            case 4:
                account_details();
                break;
            case 5:
                transaction_details();
                break;
            case 6:
                last_details();
                exit(0);
                break;
            default:
                printf("INVALID CHOICE\n");
                break;
        }
    }
    return 0;
}

void menu() {
    printf("Menu\n");
    printf("1. Deposit Money\n");
    printf("2. Withdraw Money\n");
    printf("3. Transfer Money\n");
    printf("4. Account Details\n");
    printf("5. Transaction Details\n");
    printf("6. Exit\n");
}

void deposit_money() {
    FILE *ptr = fopen("Account.txt", "a");
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return;
    }
    printf("DEPOSIT MONEY\n");
    printf("Enter amount\n");
    scanf("%d", &dip_amt);
    amt += dip_amt;
    printf("Your current balance is %d\n", amt);
    fprintf(ptr, "RS %d has been deposited to your account\n", dip_amt);
    count++;
    fclose(ptr);
    printf("Press any key..........");
    getch();
}

void withdraw_money() {
    FILE *ptr = fopen("Account.txt", "a");
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return;
    }
    printf("WITHDRAW MONEY\n");
    printf("Enter amount\n");
    scanf("%d", &with_amt);
    if (amt < with_amt) {
        printf("INSUFFICIENT AMOUNT.........\n");
    } else {
        amt -= with_amt;
        printf("Money Withdrawn\n");
        printf("Your current balance is %d\n", amt);
        fprintf(ptr, "RS %d has been withdrawn from your account\n", with_amt);
        count++;
    }
    fclose(ptr);
    printf("Press any key..........\n");
    getch();
}

void transfer_money() {
    FILE *ptr = fopen("Account.txt", "a");
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return;
    }
    printf("TRANSFER MONEY\n");
    printf("Enter account number to which you want to transfer\n");
    scanf("%d", &acc);  
    printf("Enter amount\n");
    scanf("%d", &trans_amt);
    if (amt < trans_amt) {
        printf("INSUFFICIENT BALANCE........\n");
    } else {
        amt -= trans_amt;
        printf("Money transferred\n");
        printf("Your current balance is %d\n", amt);
        fprintf(ptr, "RS %d has been transferred to account %d from your account\n", trans_amt, acc);
        count++;
    }
    fclose(ptr);
    printf("Press any key..........");
    getch();
}

void account_details() {
    printf("ACCOUNT DETAILS\n");
    printf("Name = %s\n", name);
    printf("ACCOUNT NO: %d\n", ac_no);
    printf("Total balance: %d\n", amt);
    printf("%d Transactions have been made from your account\n", count);
    printf("Press any key..........\n");
    getch();
}

void transaction_details() {
    FILE *ptr = fopen("Account.txt", "r");
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return;
    }
    printf("TRANSACTION DETAILS\n");
    char line[256];
    while (fgets(line, sizeof(line), ptr)) {
        printf("%s", line);
    }
    fclose(ptr);
    printf("Press any key..........\n");
    getch();
}

void last_details() {
    printf("LAST DETAILS\n");
    printf("Name: %s\n", name);
    printf("Account No: %d\n", ac_no);
    printf("Final Balance: %d\n", amt);
    printf("Total Transactions: %d\n", count);
    printf("Press any key..........\n");
    getch();
}
