#include "list_uint32.h"
#include "types.h"
#include <stdint.h>

list_status list_uint32_create(list_uint32 *list)
{
    list_status result = LIST_OK;
    list->size = LIST_UINT32_INITIAL_SIZE;
    list->memory = malloc(sizeof(*list->memory) * list->size);
    if (list->memory == NULL)
    {
        list->size = 0;
        result = LIST_ERR_MEMORY_OP_FAILED;
    }
    list->entries = 0;
    list->current_index_offset = 0;

    return result;
}

void list_uint32_destroy(list_uint32 *list)
{
    free(list->memory);
    list->memory = NULL;
    list->size = 0;
    list->entries = 0;
    list->current_index_offset = 0;
}

static list_status list_uint32_grow(list_uint32 *list)
{
    uint32 request_size = 0;
    if(list->size > (uint32)UINT32_MAX / 2)
    {
        if (list->size == UINT32_MAX)
        {
            return LIST_ERR_FULL;
        }
        request_size = UINT32_MAX;
    }
    else
    {
        request_size = list->size * 2;
    }

    uint32 *tmp_ptr = realloc(list->memory, request_size * sizeof(*list->memory));
    if(tmp_ptr == NULL)
    {
        return LIST_ERR_MEMORY_OP_FAILED;
    } 

    list->memory = tmp_ptr;
    list->size = request_size;
    return LIST_OK;
}

list_status list_uint32_append(list_uint32 *list, uint32 value)
{
    if (list->size == 0)
    {
        return LIST_ERR_DESTROYED; //Error Code for Cannot add to a destrotyed list
    }
    if (list->size == list->entries)
    {
        list_status status = list_uint32_grow(list);
        if (status != LIST_OK)
        {
            return status;
        }
    }
    
    list->memory[list->entries] = value;
    ++list->entries;
    return LIST_OK;
}

list_status list_uint32_get(list_uint32 *list, uint32 index, uint32 *value)
{
    if (index >= list->entries)
    {
        return LIST_ERR_OUT_OF_BOUNDS;
    }

    *value = list->memory[index];
    return LIST_OK;
}

list_status list_uint32_get_next(list_uint32 *list, uint32 *value)
{
    list_status result = list_uint32_get(list, list->current_index_offset, value);
    if (result == LIST_OK)
    {
        ++list->current_index_offset;
    }
    else 
    {
        list->current_index_offset = 0;
    }
    return result;
}

void list_uint32_reset_iterator(list_uint32 *list)
{
    list->current_index_offset = 0;
}

void list_uint32_print(list_uint32 *list)
{
    uint32 entry;

    printf("[");

    for (uint32 index = 0; index < list->entries; ++index)
    {
        entry = list->memory[index];
        if (index ==0)
        {
            printf("%u", entry);
        }
        else 
        {
            printf(", %u", entry);
        }
    }
    printf("]\n");

}