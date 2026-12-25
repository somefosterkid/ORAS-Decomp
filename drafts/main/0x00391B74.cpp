//@flags: fpreg
//! 0x00391B74 sub_main_00391B74
#include "types.h"
extern "C" s32 _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(...);

static inline void ApplyListA(u8 *self, u8 *obj, u8 kind, s32 idx)
{
    u8 *end = obj + 0xC;
    u8 *e = *(u8 **)(obj + 0x18);
    while (e != end) {
        u8 *next = *(u8 **)(e + 0xC);
        _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(self, e, kind, idx);
        e = next;
    }
}

static inline void ApplyListB(u8 *self, u8 *obj, u8 kind, s32 idx)
{
    u8 *end = obj + 0xC;
    u8 *e = *(u8 **)(obj + 0x20);
    while (e != end) {
        u8 *next = *(u8 **)(e + 0x14);
        _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(self, e, kind, idx);
        e = next;
    }
}

static inline void TwinHeld(u8 * self, u8 * self_s, s16 i, int kHeld)
{
    for (i = kHeld; i < *(s16 *)(self + 0x1E); i++) {
        s16 i_c = i;
        u8 **objs = (u8 **)(*(u8 **)(self_s + 0x24) + (i << 5) + 8);
        {
            u8 *obj = objs[0];
            u8 *end = obj + 0xC;
            u8 *e = *(u8 **)(obj + 0x20);
            while (e != end) {
                u8 *next = *(u8 **)(e + 0x14);
                s16 i_c_2 = i;
                _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(self_s, e, 8, i_c_2);
                e = next;
            }
        }
        ApplyListA(self_s, objs[1], 0xB, i_c);
        ApplyListA(self_s, objs[2], 9, i_c);
        ApplyListA(self_s, objs[3], 0xC, i_c);
        ApplyListB(self_s, objs[4], 6, i_c);
    }
}

extern "C" void sub_main_00391B74(u8 *self)
{
    u8 *self_s = self;
    s16 i;
    TwinHeld(self, self_s, i, 0);
}
