#include <stdio.h>
#include <string.h>
#include "../types.h"

uint32 get_player_cell_entry(char player_token)
{
    //Gets user entry between 1 and 9    
    char buffer[3];
    uint32 cell = 0;
    bool stop = false;

    while (cell == 0 && !stop)
    {
        printf("Player %c select move (1-9): ", player_token);
        if(fgets(buffer, sizeof(buffer), stdin) != 0)
        {
            if(strchr(buffer, '\n') == 0)
            {
                char char_code;
                do 
                {
                    char_code = getchar();
                }
                while(char_code != '\n' && char_code != EOF);
            }
            else 
            {
                unsigned char entered_num = buffer[0] - 48; // 48 == ASCII CHAR FOR 0
                if (entered_num >= 1 && entered_num <=9)
                {
                    cell = entered_num;
                }
            }
        }
        else 
        {
            stop = true;
        }
    }

    return cell;
}
