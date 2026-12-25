//@flags: fpreg
//! 0x00467900 sub_main_00467900
#include "types.h"
#include "main/Unk_main_FlagSet_00467900.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_004EB37C(Unk_main_FlagSet_00467900 *self, u32 id, s32 a2);
extern const Unk_main_Entry_0058C4A4 data_0058C4A4[];

static __forceinline s32 FindEntry(u32 id) {
    for (s32 i = 0; data_0058C4A4[i].m_0 != 0; i++) {
        if (data_0058C4A4[i].m_0 == id) {
            return i;
        }
    }
    return -1;
}

static __forceinline u32 GetCount(u32 id) {
    s32 i = FindEntry(id);
    if (i != -1) {
        return data_0058C4A4[i].m_2;
    }
    return 1;
}

static __forceinline void SetBit(u8 *bits, u32 bit, const u32 &max = 0x26) {
    if ((bit >> 3) >= max) {
        sub_00126174(0, 0, 0);
    } else {
        bits[bit >> 3] |= 1 << (bit & 7);
    }
}

extern "C" void sub_main_00467900(Unk_main_FlagSet_00467900 *self, u32 id, s32 a2, s32 second, u32 form) {
    Unk_main_FlagSet_00467900 *self_s = self;
    s32 base = sub_main_004EB37C(self_s, id, a2);
    if (base != -1) {
        u32 num;
        if (id == 0x15F) {
            form = 0;
            num = 4;
        } else if (id == 0x1A5 || id == 0x22B || id == 0x288 || id == 0x2A9) {
            form = 0;
            num = 2;
        } else {
            if (id == 0x19) {
                if (form - 1 <= 5) {
                    form = 6;
                } else {
                    form = 0;
                }
                num = 1;
            } else {
                if (GetCount(id) <= form) {
                    form = 0;
                }
                num = 1;
            }
        }
        if (second != 0) {
            for (u16 i = 0; i < num; i++) {
                SetBit(self->m_392, (u16)(base + form + i));
            }
        } else {
            for (u16 i = 0; i < num; i++) {
                SetBit(self->m_36C, (u16)(base + form + i));
            }
        }
    }
}
