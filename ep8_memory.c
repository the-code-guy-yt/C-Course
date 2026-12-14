#include <stdint.h>
#include <stdio.h>
#include "list_uint32.c"
#include "types.h"

int main()
{
    list_uint32 list;
    list_status list_stat = list_uint32_create(&list);
    if (list_stat != LIST_OK)
    {
        printf("Failed to Create List");
        return list_stat;
    }

    for(uint32 index = 0; index < 40; ++index) 
    {
        list_status error_code = 0;
        error_code = list_uint32_append(&list, index+1);
        if (error_code != LIST_OK)
        {
            printf("Failed to insert entry @ %u\n", index);
            break;
        }
    }
    uint32 entry = 0;

    list_status result = list_uint32_get(&list, 0, &entry);
    if (result == LIST_OK)
    {
        printf("Value at index 0: %u\n", entry);
    }
    
    list_uint32_print(&list);

    for (uint32 index = 0; index < 2; ++index)
    {
        bool first = true;
        printf("[");
        while(list_uint32_get_next(&list, &entry) == LIST_OK)
        {
            if(first)
            {
                printf("%u", entry);
                first = false;
            }
            else 
            {
                printf(", %u", entry);
            }
        }
        printf("]\n");
    }

    list_uint32_destroy(&list);
}
