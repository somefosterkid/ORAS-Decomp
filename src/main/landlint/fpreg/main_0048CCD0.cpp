//@flags: fpreg
//! 0x0048CCD0 sub_main_0048CCD0
#include "types.h"
#include "main/Unk_sub_main_0048CCD0.h"

static __forceinline void ApplySky(Unk_sub_main_0048CCD0_Sky *sky, void *sys, s32 a, s32 b) {
    for (s32 i = 0; i < 2; i++) {
        sky->m_elems[i].Apply(sys, a, b);
    }
    if (sky->m_2c == 1) {
        sky->m_1c.Apply(sys, a, b);
    }
}

static __forceinline void ApplyParts(Unk_sub_main_0048CCD0_Parts *parts, void *sys, s32 a, s32 b) {
    for (u32 i = 0; i < 4; i++) {
        Unk_sub_main_0048CCD0_Part *e = &parts->m_elems[i];
        e->Apply(sys, a, b);
    }
}

extern "C" void sub_main_0048CCD0(Unk_sub_main_0048CCD0_Arg0 *self, void *sys, s32 a, s32 b) {
    if (self->m_40 != 0) {
        ApplySky(self->m_4, sys, a, b);
        ApplyParts(self->m_8, sys, a, b);
        self->m_1c = 1;
    }
}
