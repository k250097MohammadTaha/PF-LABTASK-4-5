#include<stdio.h>

int main(){

    int order,item;

    printf("------Online Food Ordering System------\n");

    printf("1.FastFood\n");
    printf("2.Drinks\n");

    printf("Enter your choice:");
    scanf("%d", &order);

    switch (order)
    {
    case 1 :
        printf("-----Menu For FastFood-----\n");
        printf("1.Pizza\n");
        printf("2.Burger\n");
        printf("3.Sandwich\n");
        printf("Enter what you want:");
        scanf("%d", &item);
        switch (item)
        {
        case 1:
            printf("You ordered Pizza");
            break;
        case 2:
             printf("You oredered a Burger");    
            break;
        case 3 :
            printf("You ordered a Sandwich");
            break;
        default:
            printf("Your choice is invalid");
          
        }

        break;
    case 2 :
        printf("-----Menu For Drinks-----\n");
        printf("1.Soda\n");
        printf("2.Cold drink\n");
        printf("3.Coffee\n");
        printf("Enter what you want:");
        scanf("%d", &item);
        
         switch (item)
        {
        case 1:
            printf("You ordered Soda");
            break;
        case 2:
             printf("You oredered a Cold Drink");    
            break;
        case 3 :
            printf("You ordered a Coffee");
            break;
        default:
            printf("Your choice is invalid");
            
        }
        break;
    default:
       printf("You chose wrong category");
        break;
    }
return 0;

}