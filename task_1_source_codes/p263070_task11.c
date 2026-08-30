#include<stdio.h>
int main()
{ 

    int tea = 3;
    float tea_price = 60.00;
    int samosa = 4;
    float samosa_price = 40.50;
    int chicken_roll = 2;
    float chicken_roll_price = 120.00;
    
    double subtotal_tea = tea*tea_price;
    double subtotal_samosa = samosa*samosa_price;
    double subtotal_CR = chicken_roll*chicken_roll_price;
    double bill_subtotal = subtotal_tea + subtotal_samosa + subtotal_CR;
    double GST = 0.16 * bill_subtotal;
    double FPA = bill_subtotal + GST;

    printf("================== FAST CAFETERIA RECEIPT ==================\n");
    printf("Item \t\t Qty \t Unit Price (PKR) \t Subtotal (PKR)\n");
    printf("------------------------------------------------------------\n");
    printf("Tea \t\t %d \t %.2f \t\t %.2f \nSamosa \t\t %d \t %.2f \t\t %.2f \nChicken Roll \t %d \t %.2f \t %.2f \n------------------------------------------------------------\nSubtotal:\t\t\t\t PKR %.2f \nGST(16%%):\t\t\t\t PKR %.2f \n------------------------------------------------------------\nGrand Total:\t\t\t\t PKR %.2f \n", tea, tea_price, subtotal_tea, samosa, samosa_price, subtotal_samosa, chicken_roll, chicken_roll_price, subtotal_CR, bill_subtotal, GST, FPA);
    printf("================= THANK YOU FOR YOUR VISIT =================");

    return 0;
}