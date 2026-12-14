#include<stdio.h>
int main()
{
int total = 0;
int bill = 0;;
int i,quantity,price;
float discount, payable;

do{
   printf("Choice\tItem\tPrice\n1.\tTea\tRs.60\n2.\tSamosa\tRs.40\n3\tSandwich\tRs.180\n4\tCheckout\n");

   printf("Enter choice = ");
   scanf("%d", &i);

	if(i>= 1 && i<=3){
            printf("Quantity: ");
            scanf("%d", &quantity);

              if (i == 1){
                price = 60;}
              else if (i == 2){
                price = 40;}
              else{
                price = 180;}

            bill = bill+(price*quantity);
            total = total + quantity;

            printf("Current bill: Rs %d\n", bill);}
	
	else if(i==4){
	  if(bill>1000){
	   discount=bill*0.1;}
	  else{
	   discount=0;}

  printf("Total items = %d\nBill: Rs %d\nDiscount: Rs %.2f\nPayable: Rs %.2f",total, bill, discount, bill-discount);}
	
	else{
	  printf("Invalid choice. Try again\n");}
}
while(i!=4);

return 0;
}