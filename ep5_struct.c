#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdint.h>

typedef uint8_t uint8;
typedef uint32_t uint32;

typedef struct 
{
    uint8 x;
    uint8 y;
} coordinates;

typedef struct
{
    uint8 type;
    coordinates position;
    uint32 health;
} entity;

entity entity_spawn(uint8 type) 
{
    entity new_entity;
    
    new_entity.type = type;
    new_entity.health = 100;
    new_entity.position.x = (uint8)(rand() % 256);
    new_entity.position.y = (uint8)(rand() % 256);
    
    return new_entity;
}

int main()
{
    srand(time(NULL));

    entity Player = entity_spawn(0);

    printf("X: %d\n", Player.position.x);
    printf("Y: %d\n", Player.position.y);
    printf("Health: %d\n", Player.health);
    printf( "Type: %d\n", Player.type);

    printf( "ByteSize %zu\n", sizeof(entity));

    return 0;
}
