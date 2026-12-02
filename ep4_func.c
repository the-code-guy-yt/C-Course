#include <stdio.h>

void print_int(int value)
{
    printf("Integer: %d\n", value);
}

int calc_rect_area(int length, int width)
{
    int area = length * width;
    length *= 2;
    return area;
}

int main()
{
    int length = 10;
    int area = calc_rect_area(length, 5);
    print_int(area);
    print_int(length);
    return 0;
}