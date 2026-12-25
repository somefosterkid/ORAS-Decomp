//! 0x002F3498 sub_main_002F3498
#include "types.h"
extern "C" u32 sub_main_002F3498(u32 type, u32 count, u32 offset)
{
    u32 size = 1;
    switch (type) {
    case 0x1406: size = 4; break;
    }
    u32 total = count * size;
    offset = (offset + 0x1f) & ~0x1f;
    return total + offset;
}
