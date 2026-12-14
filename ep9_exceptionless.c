#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include "types.h"
#include <locale.h>

//This file includes standard error handling patterns

typedef enum{
    COUNTER_OK = 0,
    COUNTER_ERR_MAX = 1
} counter_status;

typedef struct{
    uint32 counter;
    counter_status status;
} counter;

typedef struct{
    signed char iso_day;
    unsigned char error_code;
} weekday_result;

void missing_file(const char *path)
{
    //uses error_num and sentinal to detect issues in the standard lib before they become a crash
    FILE *f = fopen(path, "r");
    if (f == NULL)
    {
        fprintf(stderr, "Failed to open file %s - %s (%d)\n", path, strerror(errno), errno);
        return;
    }

    fclose(f);
}

signed char sentinal_convert_sys_to_iso_weekday(signed char sysdayno)
{
    //Sentinal Value
    signed char daynum = 0;
    int iso_day; // = sysdayno;
    
    if (sysdayno >= 0 && sysdayno <7)
    {
        if (sysdayno > 0)
        {
            iso_day = sysdayno;
        }
        else 
        {
            iso_day = 7;
        }
    }
    else 
    {
        iso_day = -1;
    }

    return iso_day;

}

weekday_result weekday_struct_response(signed char dayno)
{    
    weekday_result result = {0};
    result.iso_day = sentinal_convert_sys_to_iso_weekday(dayno);
    if (result.iso_day == -1)
    {
        result.error_code = 1;
    }
    
    return result;
}

uint32 wrapdetect_double_num(uint32 num, uint32 *error_code)
{
    *error_code = 0;
    uint32 result = num*2;
    if(result < num)
    {
        *error_code = 1;
    }

    return result;
}

void counter_increment(counter *counter)
{
    if (counter->counter < UINT32_MAX)
    {
        counter->counter += 1;
    }
    else 
    {
        counter->status = COUNTER_ERR_MAX;
    }
}

counter_status increment_num(uint32 *num)
{
    if (*num < UINT32_MAX)
    {
        *num += 1;
        return COUNTER_OK;
    }
    
    return COUNTER_ERR_MAX;

} 

int fatal_crash()
{
    //This code creates a null pointer then tries to assign it - BOOM - Do not use!
    int *a = NULL;
    *a = 1;

    return *a;
}

int main()
{

    //fixed fatal crash
    //int n = fatal_crash();

    //errno with Sentianl
    printf("\n---errno with sentinal---\n");
    missing_file("my_missing_file.txt");

    //Sentinal -1
    printf("\n---sentinal---\n");
    signed char iso_day = sentinal_convert_sys_to_iso_weekday(7);
    if (iso_day == -1)
    {
        fprintf(stderr, "Day Num Not Found\n");
    }
    else 
    {
        printf("ISO Code : %d\n", iso_day);
    }

    //compound return type
    printf("\n---compound return type---\n");
    weekday_result response = weekday_struct_response(7);
    if (response.error_code != 0)
    {
        fprintf(stderr, "Day Num Not Found\n");
    }
    else 
    {
        printf("ISO Code : %d\n", response.iso_day);
    }

    //Error code via pointer
    printf("\n---errcode by pointer---\n");
    uint32 temp = UINT32_MAX/2+1;
    printf("%u\n", temp);
    uint32 error_code = 0;
    temp = wrapdetect_double_num(temp, &error_code);
    printf ("Doubled Num: %u", temp);
    if (error_code != 0)
    {
        printf (" (overflow detected)");
    }
    printf("\n");


    //Status from struct
    printf("\n---struct status code---\n");
    counter auto_num = {4294960000, 0};
    while (auto_num.status == COUNTER_OK)
    {
        counter_increment(&auto_num);
    }
    
    char *locale_result = NULL;
    locale_result = setlocale(LC_NUMERIC, "");

    printf("Counter stopped at %'u\n", auto_num.counter);

    printf("\n---return status code - result by pointer---\n");
    uint32 num = 4294960000;
    while (increment_num(&num) == COUNTER_OK)
    {
    }

    printf("Increment stopped at %'u\n", num);

}