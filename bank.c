#include<stdio.h>
int bankcount=0;
struct BankAccount
{
    int accountnumber;
    char accountname[50];
    int accountbalance;
};
struct BankAccount bank[30];
 void addaccount(struct BankAccount bank[30])
 {
     if(bankcount<30){
     printf("enter your bank account number:");
     scanf("%d",bank[bankcount].accountnumber);
     printf("enter your bank account name:");
     scanf("%d",bank[bankcount].accountname);
     printf("enter your bank account balance:");
     scanf("%d",bank[bankcount].accountbalance);
     bankcount++;
 }else
 {
     printf("account are all full ,cannot add more account");
 }
 }
 void updateBankAccountinfo(struct BankAccount bank[30])
 {
      printf("Enter account number to update: ");
      int updatenum,i;
      scanf("%d",&updatenum);
      for(i=0;i<)
 }
