//@flags: fpreg
//! 0x00406F0C sub_main_00406F0C
#include "types.h"
#include "main/Unk_00407034.h"
#include "Unk_main_vtable_005DF5FC.h"
static __forceinline void Reset(Unk_main_vtable_005DF5FC *w, u16 flag) {
    u16 flag_s = flag;
    if (flag == 0) {
        return;
    }
    u8 *p;
    if (flag < 0x3000) {
        if (flag >= 0xD00) {
            sub_00126174(0, 0, 0);
            return;
        }
        p = &w->m_2F4[flag >> 3];
    } else {
        if (flag - 0x3000 >= 0x40) {
            sub_00126174(0, 0, 0);
            return;
        }
        p = &data_005F4F80[(flag_s - 0x3000) / 8];
    }
    if (p != 0) {
        *p &= (1 << (flag_s & 7)) ^ 0xFF;
    }
}

static __forceinline void ResetRange(Unk_main_vtable_005DF5FC *w, s32 first, s32 last) {
    for (s32 i = first; i <= last; i++) {
        Reset(w, i);
    }
}

extern "C" void sub_main_00406F0C(Unk_main_vtable_005DF5FC *self) {
    ResetRange(self, 0xBE0, 0xC2F);
    self->m_494 = 1;
}
