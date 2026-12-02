#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint32;

void for_loop()
{

    uint32 data[9] = {0,0,0,0,1,0,0,0,0};
    
    for(uint32 i = 0; i <= 9; ++i)
    {
        printf("%d", data[i]);
    }
    

}























void while_loop()
{
    uint32 data[9] = {0,0,0,0,1,0,0,0,0};
    bool found = false;    
    uint32 i = 0;

    while(!found && i < 9)
    {
        if(data[i] == 1)
        {
            printf("1 found at position %d\n",i);
            found = true;
        }
        ++i;
    }

    printf("%d\n", i);
}





















void do_while_loop()
{
    char char_entered;
    char return_key;

    do
    {
        printf(">");
        char_entered = getchar();
        return_key =  getchar();
    }
    while(char_entered != 'b');

    printf("You picked the correct character!");

}





int main()
{
    //for_loop();
    //while_loop();
    do_while_loop();
}


