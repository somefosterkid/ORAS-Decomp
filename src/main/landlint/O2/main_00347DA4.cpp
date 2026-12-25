//@flags: O2
//! 0x00347DA4 sub_main_00347DA4
#include "types.h"
#include "main/UnkSmallHelpers2.h"
#include "main/Unk_00347DA4.h"
#include "proto/sub_main_00371E90.h"
#include "proto/sub_main_0011F074.h"

extern "C" void sub_main_003A6B3C(void *);
extern "C" void sub_main_0034D964(Unk_sub_main_0034D964_Arg0 *, s32, s32);

static __forceinline void Two(Unk_sub_main_0034D964_Arg0 *p, s32 a, s32 b, bool f) {
    sub_main_0034D964(p, a, f);
    sub_main_0034D964(p, b, f);
}

extern "C" void sub_main_00347DA4(Unk_00347DA4 *self) {
    if (self->m_1C == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_003A6B3C(self->m_1C);
    Unk_sub_main_0034D964_Arg0 *sub = &self->m_20;
    bool f = true;
    sub_main_0034D964(sub, data_005F3DC0[self->m_20.m_1C].m_0->m_0, f);
    Two(sub, 0x50, 0x52, f);
    if (sub->m_34 != 0) {
        sub_main_00371E90(sub->m_8, f);
    }
    self->m_18 = 2;
}
