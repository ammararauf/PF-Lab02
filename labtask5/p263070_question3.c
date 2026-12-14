#include<stdio.h>
int main()
{
int attempt = 3;
int pin;

do{
  printf("Enter PIN = ");
  scanf("%d", &pin);

	if(pin == 4321){
	  printf("Access granted\n");}
        else{
	    attempt--;
	    if(attempt>0){
	       printf("Wrong PIN : %d attempt(s) left\n", attempt);}
	    if(attempt == 0){
	       printf("Cardblocked. Please contact your bank");}}
}
while(attempt>0 && pin!=4321);

return 0;
}