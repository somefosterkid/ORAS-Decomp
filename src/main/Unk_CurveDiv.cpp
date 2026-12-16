//@flags: fpreg
#include "types.h"
#include <math.h>
#include "Unk_Curve.h"

extern const float data_005A4310;
//! 0x003C9D40 sub_003C9D40
float sub_003C9D40(u32 n, float k, float x)
{
    if (fabsf(x) <= data_005A4310)
        return 0.0f;
    return x / ((float)n * k);
}

