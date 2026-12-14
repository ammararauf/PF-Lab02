#include <stdio.h>
int insertMoney(int price, int *in10, int *in20, int *in50, int *in100);
int makeChange(int amount, int *s10, int *s20, int *s50, int *out10, int *out20, int *out50);
void showStock(int juice, int chips, int biscuit,int s10, int s20, int s50, int s100);
int main()
{
int juice = 2, chips = 2, biscuit = 2;
int s10 = 0, s20 = 4, s50 = 1, s100 = 0;

int choice, price, amount, change;
int in10, in20, in50, in100;
int out10, out20, out50;

do
{
    printf("\n1. Juice (Rs 70, %d left)\n", juice);
    printf("2. Chips (Rs 50, %d left)\n", chips);
    printf("3. Biscuit (Rs 30, %d left)\n", biscuit);
    printf("4. Stock report\n");
    printf("5. Exit\n");

    printf("Choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
        case 2:
        case 3:

            if(choice == 1)
            {
                price = 70;
            }
            else if(choice == 2)
            {
                price = 50;
            }
            else
            {
                price = 30;
            }

            if((choice == 1 && juice == 0) ||(choice == 2 && chips == 0) ||(choice == 3 && biscuit == 0))
            {
                printf("Out of stock!\n");
                break;
            }

            in10 = 0;
            in20 = 0;
            in50 = 0;
            in100 = 0;

            amount = insertMoney(price, &in10, &in20, &in50, &in100);

            if(amount == 0)
            {
                printf("Transaction cancelled.\n");
                break;
            }

            change = amount - price;

            out10 = 0;
            out20 = 0;
            out50 = 0;

            if(makeChange(change, &s10, &s20, &s50,&out10, &out20, &out50))
            {
                s10 = s10 + in10;
                s20 = s20 + in20;
                s50 = s50 + in50;
                s100 = s100 + in100;

                if(choice == 1)
                {
                    juice--;
                }
                else if(choice == 2)
                {
                    chips--;
                }
                else
                {
                    biscuit--;
                }

                printf("Enjoy! Change Rs %d: 50 x %d, 20 x %d, 10 x %d\n",change, out50, out20, out10);
            }
            else
            {
                printf("Cannot make change. Money returned.\n");
            }

            break;

        case 4:

            showStock(juice, chips, biscuit, s10, s20, s50, s100);
            break;

        case 5:

            printf("Machine off.\n");
            break;

        default:
             printf("Invalid choice!\n");
    }

} while(choice != 5);

return 0;
}

int insertMoney(int price, int *in10, int *in20, int *in50, int *in100)
{
int total, coin;

total = 0;

while(total < price)
{
    printf("Insert (10/20/50/100, 0 to cancel) [Rs %d due]: ", price - total);

    scanf("%d", &coin);

    if(coin == 0)
    {
        *in10 = 0;
        *in20 = 0;
        *in50 = 0;
        *in100 = 0;

        return 0;
    }
    else if(coin == 10)
    {
        (*in10)++;
        total = total + 10;
    }
    else if(coin == 20)
    {
        (*in20)++;
        total = total + 20;
    }
    else if(coin == 50)
    {
        (*in50)++;
        total = total + 50;
    }
    else if(coin == 100)
    {
        (*in100)++;
        total = total + 100;
    }
    else
    {
        printf("Invalid coin!\n");
    }
}

return total;
}

int makeChange(int amount, int *s10, int *s20, int *s50, int *out10, int *out20, int *out50)
{
int a, b, c;
int best10=0, best20=0, best50=0, coins, minCoins;

minCoins = 1000000;

for(a = 0; a <= *s50; a++)
{
    for(b = 0; b <= *s20; b++)
    {
        for(c = 0; c <= *s10; c++)
        {
            if(a * 50 + b * 20 + c * 10 == amount)
            {
                coins = a + b + c;

                if(coins < minCoins)
                {
                    minCoins = coins;

                    best50 = a;
                    best20 = b;
                    best10 = c;
                }
            }
        }
    }
}

if(minCoins == 1000000)
{
    return 0;
}

*s50 = *s50 - best50;
*s20 = *s20 - best20;
*s10 = *s10 - best10;

*out50 = best50;
*out20 = best20;
*out10 = best10;

return 1;
}

void showStock(int juice, int chips, int biscuit, int s10, int s20, int s50, int s100)
{
int cash;

cash = juice * 0;

cash = s10 * 10 + s20 * 20 + s50 * 50 + s100 * 100;

printf("Items: juice %d, chips %d, biscuit %d\n", juice, chips, biscuit);

printf("Coins: 10 x %d, 20 x %d, 50 x %d, 100 x %d (cash Rs %d)\n", s10, s20, s50, s100, cash);
}

/*Greedy method can fail because giving the biggest coin first does not always give the correct change. For example, for Rs 40, we cannot give Rs 50. We need two Rs 20 coins. Our function checks all possible combinations and chooses the one with the fewest coins*/