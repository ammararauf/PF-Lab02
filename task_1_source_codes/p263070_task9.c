#include<stdio.h>
int main()
{
    double basic_salary = 85000.00;
    double HRA = 0.20 * basic_salary;
    double MA =  0.10 * basic_salary;
    double GS = basic_salary + HRA + MA;
    double ITD = 0.05 * GS;
    double net_salary = GS - ITD;

    printf("================= MONTHLY SALARY SLIP ==================\nBasic Salary: \t\t\t PKR %.2f\nHouse Rent Allowance (20%%): \t PKR %.2f\nMedical Allowance (10%%): \t PKR %.2f\n--------------------------------------------------------\nGross Salary: \t\t PKR %.2f\nTax Deduction (5%%): \t PKR %.2f\n--------------------------------------------------------\nNet Payable Salary: \t PKR %.2f\n========================================================", basic_salary,HRA,MA,GS,ITD,net_salary);
   
    return 0;
}