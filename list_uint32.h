#pragma once

#include <stdio.h>
#include <stdlib.h>
#include "types.h"

#define LIST_UINT32_INITIAL_SIZE 16

typedef struct{
    uint32 size;
    uint32 entries;
    uint32 *memory; 
    uint32 current_index_offset;

} list_uint32;

typedef enum {
    LIST_OK = 0,
    LIST_ERR_DESTROYED = 1,
    LIST_ERR_FULL = 2,
    LIST_ERR_OUT_OF_BOUNDS = 3,
    LIST_ERR_MEMORY_OP_FAILED = 4
} list_status;

list_status list_uint32_create(list_uint32 *list);
void list_uint32_destroy(list_uint32 *list);
list_status list_uint32_append(list_uint32 *list, uint32 value);
list_status list_uint32_get(list_uint32 *list, uint32 index, uint32 *value);
list_status list_uint32_get_next(list_uint32 *list, uint32 *value);
void list_uint32_reset_iterator(list_uint32 *list);
void list_uint32_print(list_uint32 *list);
