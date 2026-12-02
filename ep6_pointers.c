#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint32;


void Point1()
{
    int a = 5;
    int b = a;
    int *c = &a;

    *c = 20;

    b = 10;

    printf("a: %d b: %d c: %d \n",a, b, *c);
    printf("c value  = %p \n", c);
    printf("&a value = %p \n", &a);

}
































void double_arr(uint32 *nums, uint32 arr_length)
{

    for (uint32 index = 0; index < arr_length; index++)
    {
        nums[index] <<= 1; 
    }
}

void double_uint32(uint32 *num)
{
    *num <<= 1;
}

void Point2()
{
    uint32 data[3] = {1,2,3};
    double_arr(data, (uint32)(sizeof(data)/sizeof(data[0])));

    uint32 a = 1000;
    double_uint32(&a);

    printf("Values : %u - %u - %u \n", data[0], data[1], data[2]);
    printf("Double int : %u \n", a);

}

























typedef struct{
    uint32 x;
    uint32 y;
} coords;

void Point3()
{
    coords loc = {0}; 
    coords *location = &loc;
    location->x = 10;
    location->y = 20;
}

int main()
{
    Point3();
    return 0;
} 