#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdint.h>

int main()
{
    //*
    //CHAR
    char c1 = 'a'; // 1 Byte formatter %c (-128 - 127) - Not guarenteed to be signed on some toolchains
    char c2[] = "Hello World!"; //13 x 1 Byte 12 for chars + 1 for null terminator
    unsigned char c3 = 255; // 1 Byte formatter %c (0 - 255)

    printf(" Char content: %c , size: %zu\n", c1, sizeof(c1));
    printf(" Char as number content: %d , size: %zu\n", c1, sizeof(c1));
    c1++;
    printf(" Char after addition content: %c, size: %zu\n", c1, sizeof(c1));
    printf(" Char Array content: %s , size: %zu\n", c2, sizeof(c2));
    printf(" Extended Ascii content: %d , size: %zu\n", c3, sizeof(c3));
    printf(" Extended Ascii content: %d , size: %zu\n", ++c3, sizeof(c3));
    //*/  

    /*
    //SHORT
    short i1 = SHRT_MAX; // 2 Bytes Min formatter %hd (-32768 - 32767)
    unsigned short i2 = 65535; //// 2 Bytes Min formatter %hu (0 - 65535)

    printf(" Short content: %hd , size: %zu\n", i1, sizeof(i1));
    i1 = SHRT_MIN;
    printf(" short(Min) content: %hd , size: %zu\n", i1, sizeof(i1));

    printf(" Unsigned short content: %hu , size: %zu\n", i2, sizeof(i2));
    ++i2;
    printf(" Unsigned short ++ content: %hu , size: %zu\n", i2, sizeof(i2));
    */

    /*
    //INT
    int i3 = INT_MAX; // 2 Byte Min (4 Bytes)  formatter %d (-2,147,483,648 - 2,147,483,647)
    unsigned int i4 = UINT_MAX; //// 4 Byte formatter %d (0 - 4,294,967,295)

    printf(" Int content: %d , size: %zu\n", i3, sizeof(i3));
    i3 = INT_MIN;
    printf(" Int(Min) content: %d , size: %zu\n", i3, sizeof(i3));

    printf(" Unsigned int content: %u , size: %zu\n", i4, sizeof(i4));
    ++i4;
    printf(" Unsigned int ++ content: %u , size: %zu\n", i4, sizeof(i4));
    */


    /*
    //LONG
    long i5 = LONG_MAX; // 4 Byte Min (8 Bytes on Linux) formatter %ld (-9,223,372,036,854,775,808 - 9,223,372,036,854,775,807)
    unsigned long i6 = ULONG_MAX; //// 4 Bytee Min formatter %lu (0 - 18,446,744,073,709,551,615)

    printf(" Long content: %ld , size: %zu\n", i5, sizeof(i5));
    i5 = LONG_MIN; 
    printf(" Long(Min) content: %ld , size: %zu\n", i5, sizeof(i5));

    printf(" Unsigned Long content: %lu , size: %zu\n", i6, sizeof(i6));
    ++i6;
    printf(" Unsigned Long ++ content: %lu , size: %zu\n", i6, sizeof(i6));
    */

    /*
    //LONG LONG
    long long i7 = LLONG_MAX; // 8 Bytes min formatter %lld (-9,223,372,036,854,775,808 - 9,223,372,036,854,775,807)
    unsigned long long i8 = ULLONG_MAX; //// 8 Byte formatter %llu (0 - 18,446,744,073,709,551,615)


    printf(" Long Long content: %lld , size: %zu\n", i7, sizeof(i7));
    i7 = LLONG_MIN;
    printf(" Long Long(Min) content: %lld , size: %zu\n", i7, sizeof(i7));

    printf(" Unsigned Long Long content: %llu , size: %zu\n", i8, sizeof(i8));
    ++i8;
    printf(" Unsigned Long Long ++ content: %llu , size: %zu\n", i8, sizeof(i8));
    */
 
    /*
    //OLD BOOL
    _Bool ob_true = 1; 
    _Bool ob_false = 0;

    printf(" _Bool content: %d , size: %zu\n", ob_true, sizeof(ob_true));
    printf(" _Bool content: %d , size: %zu\n", ob_false, sizeof(ob_false));

    //BOOL (REQUIRES stdbool.h)
    bool b_true = true;
    bool b_false = false;

    printf(" bool content: %d , size: %zu\n", b_true, sizeof(b_true));
    printf(" bool content: %d , size: %zu\n", b_false, sizeof(b_false));
    */

    /*
    const long double Pi = 3.1415926535897932384626433L;
    float Pif = (float)Pi;
    double Pid = (double)Pi;

    printf(" float repr Pi: %.25f , size: %zu\n", Pif, sizeof(Pif)); //Lowest Precision (7 decimal Places)
    printf(" double repr Pi: %.25lf , size: %zu\n", Pid, sizeof(Pid)); //15 decimal Places
    printf(" long double Repr Pi: %.25Lf , size: %zu\n", Pi, sizeof(Pi)); //Max Precision 18 Decimal Places
    */

    /*
    //For portability do not use basic integer types use stdint
    typedef uint32_t uint32;

    uint32 some_int = 9999999;
    printf(" Forced 32bit int  %u , size: %zu\n", some_int, sizeof(some_int));
    */

    return 0;
}



