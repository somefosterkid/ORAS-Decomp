//! 0x004D9564 sub_main_004D9564
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u32 sub_main_004D9564(u8* self, u8 id)
{
    for (u32 i = 0; i < 4; i++) {
        if (self[0xA18 + i] == id) {
            return i;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
    return 0;
}
