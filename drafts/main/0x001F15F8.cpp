//! 0x001F15F8 sub_main_001F15F8
#include "types.h"
extern "C" u32 sub_main_001F1954(u32 handle);
extern "C" u32 sub_main_001F15F8(u32 *p)
{
    if (p != 0 && *p != 0) {
        return sub_main_001F1954(*p);
    }
    return 0xE0409FFF;
}
