//! 0x004D42D8 sub_main_004D42D8
#include "types.h"
extern "C" int sub_main_004D42D8(const int *p)
{
    int n = p[6] + p[7];
    if (!n) n = 0;
    return n;
}
