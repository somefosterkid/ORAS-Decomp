//@flags: fpreg
//! 0x0056BBB8 sub_main_0056BBB8
#include "types.h"
#include "main/sub_main_0056B920.h"

extern "C" void sub_main_0056BBB8(Unk_Finder_0056B920 *self, const s64 *from, const s64 *to, u32 word, u32 byte,
                                  s32 min, s32 max, u32 limit) {
    sub_main_0056B920(self, self->m_0, &self->m_0->m_98, from, to, word, byte, min, max, limit);
    Unk_Pair_004E56B0 *item = self->m_8.m_10;
    u32 mask0 = 0;
    u32 mask1 = 0;
    if (self->m_8.m_14 != item) {
        do {
            u32 v;
            v = sub_004E60C0(item);
            mask0 = mask0 | 1 << (v & 0xff);
            v = sub_004E60B0(item);
            mask1 = mask1 | 1 << (v & 0xff);
            item = item + 1;
        } while (self->m_8.m_14 != item);
    }
    self->m_4 = mask0;
    self->m_5 = mask1;
}
