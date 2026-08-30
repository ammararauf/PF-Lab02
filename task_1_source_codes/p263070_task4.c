#include<stdio.h>
int main()
{
    char alphabet = 'A';
    int num1 = 3;
    float num2 = 5.005;
    double num3 = 90.9909;

    printf("Type Name \t Variable Value \t Size in Memory\n");
    printf("------------------------------------------------------\n");
    printf("char \t\t '%c' \t\t \t %d byte\n", alphabet,sizeof(alphabet));
    printf("int \t\t %d \t\t \t %d byte\n", num1,sizeof(num1));
    printf("float \t\t %.3f \t\t \t %d byte\n", num2,sizeof(num2));
    printf("double \t\t %.4f \t\t %d byte\n", num3,sizeof(num3));

    return 0;
}

