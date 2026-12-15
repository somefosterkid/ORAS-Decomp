#include "types.h"

void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, nothing else refers to it

//! code.bin:0x003DAB64 sub_003DAB64
u32 sub_003DAB64(u32 kind)
{
    switch (kind) {
    case 1:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    case 8:
        sub_00126174(0, 0, 0);
        return 1;
    default:
        return 0;
    }
}
