#include <stdio.h>
#include "./7_modular_code/UserInput.c"


int main()
{
    char player_token = 'X';
    uint32 selection = get_player_cell_entry(player_token);

    if (selection)
        printf("Player %c selected %d\n", player_token, selection);
    else
        printf("Player %c aborted the game!\n", player_token);

    return 0;
}
