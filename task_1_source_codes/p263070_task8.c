#include<stdio.h>
int main()
{
     double principal = 250000.00; 
     float rate = 8.5; 
     int time = 3; 
     double I = (principal * rate * time)/100.0;
     double A = principal + I;
     double M = A/(time * 12.0);

     printf("================ BANK LOAN INTEREST SUMMARY ================\nPrincipal Amount: \t PKR %.2f \nAnnual Interest Rate: \t %.2f%% \nLoan Duration: %d Years (36 Months) \n------------------------------------------------------------\nTotal Accrued Interest: PKR %.2f \nTotal Payable Amount: PKR %.2f \nMonthly Installment: PKR %.2f \n============================================================", principal,rate,time,I,A,M);

     return 0;
}