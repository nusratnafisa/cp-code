#include<stdio.h>
#include<string.h>

int count = 0;

struct BankAccount
{
    int accountNumber;
    char accountHolderName[64];
    double accountBalance;

} ;

struct BankAccount info[100];

//to add bank accounts

void addBankAccount( struct BankAccount info[] )
{
    if( count < 10)
    {
        printf("Enter your bank account number : ");
        scanf("%d", &info[count].accountNumber);
        printf("Enter your bank account name : ");
        fflush(stdin);
        gets(info[count].accountHolderName);
        printf("Enter your account Balance : ");
        scanf("%.2lf", &info[count].accountBalance);
        count++;
    }

    else
    {
        printf("Accounts are full. Cannot add more accounts.");
    }
}


//to display accounts

void displayBankAccount(struct BankAccount account)
{
    printf("Account Number : %d\n", account.accountNumber);
    printf("Account Name : %s\n", account.accountHolderName);
    printf("Account Balance : %.2lf\n", account.accountBalance);
    printf("\n");
}


// to update accounts

void updateBankAccountInformation( struct BankAccount info[] )
{

    // Update Book
    printf("Enter Bank Account Number to update: ");
    int updateID,i;
    scanf("%d", &updateID);
    int found = 0;
    for ( i = 0; i < count; i++)
    {
        if (info[i].accountNumber == updateID)
        {
            printf("Enter the account name : ");
            fflush(stdin);
            gets(info[count].accountHolderName);
            printf("Enter New Balnce: ");
            scanf("%lf", &info[i].accountBalance);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("Bank account was not found.\n");
    }
}



int main()
{
    int choice,i;

    while (1)
    {
        printf("Welcome to Our Bank Account Management System!\n");
        printf("----------------------------------------------\n");
        printf("1. Add Account\n");
        printf("2. Display All Accunts\n");
        printf("3. Update Account\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            // Add Accounts
            addBankAccount(info);
        }

        else if (choice == 2)
        {
            // Display Accounts
            printf("Accounts in the Bank:\n");
            for ( i = 0; i < count; i++)
            {
                printf("Product %d:\n", i + 1);
                displayBankAccount(info[i]);
            }
        }

        else if( choice == 3 )
        {
            updateBankAccountInformation(info);
        }
        else if (choice == 0)
        {
            // Exit
            printf("Exiting the program.\n");
            break;
        }
        else
        {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}

