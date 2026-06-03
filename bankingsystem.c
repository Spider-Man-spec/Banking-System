#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Account 
{
    int accNo;
    char name[50];
    float bal;
};

struct Account acc[MAX];
int count = 0;

//functions
void create();
void deposit();
void withdraw();
void balance();
void show();
void showAll();
void interest();

int main() 
{
    int choice;

    while (1) 
    {
        printf("\n--- Menu ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Check Balance\n");
        printf("5. Show Account\n");
        printf("6. Show All Accounts\n");
        printf("7. Calculate Interest\n");
        printf("8. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1: create(); 
            break;
            case 2: deposit();
            break;
            case 3: withdraw(); 
            break;
            case 4: balance(); 
            break;
            case 5: show(); 
            break;
            case 6: showAll(); 
            break;
            case 7: interest(); 
            break;
            case 8: exit(0);
            default: printf("Invalid choice.\n");
        }
    }
    return 0;
}

void create() 
{
    if (count >= MAX) 
    {
        printf("Limit reached.\n");
        return;
    }

    struct Account a;
    a.accNo = count + 1;

    printf("Name: ");
    scanf(" %[^\n]", a.name);
    printf("Initial deposit: ");
    scanf("%f", &a.bal);

    acc[count++] = a;
    printf("Account created! No: %d\n", a.accNo);
}

void deposit() 
{
    int no;
    float amt;
    printf("Account No: ");
    scanf("%d", &no);

    if (no <= 0 || no > count) 
    {
        printf("Not found.\n");
        return;
    }

    printf("Deposit amount: ");
    scanf("%f", &amt);
    acc[no - 1].bal += amt;
    printf("New balance: %.2f\n", acc[no - 1].bal);
}

void withdraw() 
{
    int no;
    float amt;
    printf("Account No: ");
    scanf("%d", &no);

    if (no <= 0 || no > count) 
    {
        printf("Not found.\n");
        return;
    }

    printf("Withdraw amount: ");
    scanf("%f", &amt);

    if (acc[no - 1].bal < amt) 
    {
        printf("Insufficient funds.\n");
    } else {
        acc[no - 1].bal -= amt;
        printf("New balance: %.2f\n", acc[no - 1].bal);
    }
}

void balance() 
{
    int no;
    printf("Account No: ");
    scanf("%d", &no);

    if (no <= 0 || no > count) 
    {
        printf("Not found.\n");
        return;
    }

    printf("Balance: %.2f\n", acc[no - 1].bal);
}

void show() 
{
    int no;
    printf("Account No: ");
    scanf("%d", &no);

    if (no <= 0 || no > count) 
    {
        printf("Not found.\n");
        return;
    }

    struct Account a = acc[no - 1];
    printf("\n--- Details ---\n");
    printf("No: %d\n", a.accNo);
    printf("Name: %s\n", a.name);
    printf("Balance: %.2f\n", a.bal);
}

void showAll() 
{
    printf("\n--- All Accounts ---\n");
    for (int i = 0; i < count; i++) 
    {
        printf("No: %d | Name: %s | Balance: %.2f\n", acc[i].accNo, acc[i].name, acc[i].bal);
    }
}

void interest() 
{
    int no;
    float rate, time, intAmt;

    printf("Account No: ");
    scanf("%d", &no);

    if (no <= 0 || no > count) 
    {
        printf("Not found.\n");
        return;
    }

    printf("Rate (%%): ");
    scanf("%f", &rate);
    printf("Time (years): ");
    scanf("%f", &time);

    float principal = acc[no - 1].bal;
    intAmt = (principal * rate * time) / 100.0;

    printf("\n--- Interest ---\n");
    printf("Name: %s\n", acc[no - 1].name);
    printf("Principal: %.2f\n", principal);
    printf("Rate: %.2f%%\n", rate);
    printf("Time: %.2f years\n", time);
    printf("Interest: %.2f\n", intAmt);
    printf("Total: %.2f\n", principal + intAmt);
}
