//@flags: fpreg
//! 0x00419BAC sub_main_00419BAC
#include "types.h"
#include "Unk_main_vtable_005DF938.h"

extern "C" s32 sub_main_00419BAC(Unk_main_vtable_005DF938 *self, const u16 *tag) {
    u16 v = tag[0];
    u32 hi = v >> 8;
    u32 lo = v & 0xFF;
    if (hi == 0xBE) {
        if (lo == 2) {
        self->m_e0 = tag[4];
        return 1;
        }
        if (lo == 5) {
        s32 ret = self->m_e4->vf0(tag[4]);
        if (ret != 0) {
            self->m_e8 = 1;
            self->m_ea = tag[4];
        }
        return ret;
        }
    }
    return 0;
}
