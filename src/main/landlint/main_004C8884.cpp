//! 0x004C8884 sub_main_004C8884
#include "types.h"
extern "C" s32 sub_main_004C8884(s32 unused, s32 kind, s32 width, s32 height)
{
    s32 n = 0;
    switch (kind) {
    case 0:
        break;
    case 0x8051:
        n = 3;
        break;
    case 0x8056:
    case 0x8057:
    case 0x8D62:
        n = 2;
        break;
    case 0x8058:
        n = 4;
        break;
    }
    return width * height * n;
}
