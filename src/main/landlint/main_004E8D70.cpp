//! 0x004E8D70 sub_main_004E8D70
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline u8 At(const u8 *self, u32 i) { if (i < 6) return self[4 + i]; sub_00126174(0, 0, 0); return self[4]; }
extern "C" s32 sub_main_004E8D70(u8 *self, s32 value)
{
    for (u32 i = 0; i < 6; i++) {
        if (At(self, i) == value) return 1;
    }
    return 0;
}
