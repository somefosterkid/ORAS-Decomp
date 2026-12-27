//@flags: fpreg
//! 0x00407034 sub_main_00407034
#include "types.h"
#include "main/Unk_00407034.h"
static __forceinline u8 *GetFlagPtr(EventWorkBlock *self, u32 flag) {
    if (flag < 0x3000) {
        if (flag >= 0xD00) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        return &self->m_2F4[flag >> 3];
    }
    if ((s32)(flag - 0x3000) >= 0x40) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return &data_005F4F80[(s32)(flag - 0x3000) / 8];
}

static __forceinline void Reset(EventWorkBlock *w, u16 flag) {
    if (flag != 0) {
        u8 *p = GetFlagPtr(w, flag);
        if (p != 0) {
            *p &= (1 << (flag & 7)) ^ 0xFF;
        }
    }
}
extern "C" void sub_main_00407034(EventWorkBlock* self, u32 start, u32 end) {
    if (start > end) {
        sub_00126174(0, 0, 0);
    }
    for (s32 i = start; i <= (s32)end; i++) {
        u16 id = i;
        Reset(self, id);
    }
}
