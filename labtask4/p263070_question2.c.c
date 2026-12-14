#include<stdio.h>
int main()
{
    int a,b,c;

    printf("Enter side a = ");
    scanf("%d",&a);

    printf("Enter side b = ");
    scanf("%d", &b);

    printf("Enter side c = ");
    scanf("%d", &c);

    if(a+b>c){
        if(a+c>b){
            if(b+c>a)
            printf("Triangle\n");
        }
    }else{
    printf("Not a triangle\n");
}

    if(a==b && a==c){
        printf("Equileteral");}
        else if((a==b||b==c||c==a) && (b!=c||b!=a))
         printf("Isoceles");
    else if(a!=b && b!=c && c!=a){
        printf("Scalene");
    
    }

    return 0;
}