#include <stdio.h>
#include <stdbool.h>

void if_example()
{
    char chance_of_rain = 5;
    char chance_of_hail = 76;
    //char raining = false;

    if ((chance_of_rain > 49 && chance_of_hail > 49) || chance_of_rain > 75)
    {
        printf("Grab Umbrella!\n");
    }
    else if (chance_of_hail > 75)
    {
        printf("Grab Riot Shield!\n");
    }
    else 
    {
        printf("It's going to stay dry!\n");
    }

    printf("Go Outside.\n");

}
































void expressions_print()
{
    char a = 1;
    char b = 1;

    printf("a is equal to b : %d\n", a == b);
    printf("a is less than b : %d\n", a < b);
    printf("a is greater than b : %d\n", a > b);
    printf("a is less than or equal to b : %d\n", a <= b);
    printf("a is greater than or equal to b : %d\n", a >= b);
    printf("a is NOT equal to b : %d\n", a != b);
}








































void switch_example(unsigned char day_num)
{

    switch(day_num)
    {
        case 0:
            printf("Sunday\n");
            break;
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break; 
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break; 
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Not a valid day (%d)\n", day_num);
            break;    
    }
}

int main()
{
    if_example();
    //expressions_print();
    //switch_example(12);
}


