#include <stdio.h>
#include <stdlib.h>
#define TAX_BOOK 4.0
#define TAX_FOOD 5.6
#define TAX_LUXURY 19.6
#define BOOK 0
#define FOOD 1
#define LUXURY 2

int main()
{
    int code;
    float price;

    // Get product price and code from user
    printf("Enter the product price and code:\n");
    scanf("%f  %d",&price,&code);

    // ___Switch Case Version ___
    printf("Product sale price:\n");

    switch(code)
    {
    case BOOK:printf("Price with tax:%f",price+price*TAX_BOOK/100);
        break;

        case FOOD:printf("Price with tax:%f",price+price*TAX_FOOD/100);
        break;

        case LUXURY:printf("Price with tax:%f",price+price*TAX_LUXURY/100);
        break;

        default:
        printf("Invalid product code entered.");
        break;
    }
     /*// __If-Else Version__

    if(code==BOOK)
    {
        printf("Price with tax:%f",price+price*TAX_BOOK/100);
    }

     else if(code==FOOD)
    {
        printf("Price with tax:%f",price+price*TAX_FOOD/100);
    }

     else if(code==LUXURY)
    {
        printf("Price with tax:%f",price+price*TAX_LUXURY/100);
    }
    else
    {
        printf("Invalid product code entered.");
    }
    */

    return 0;
}
