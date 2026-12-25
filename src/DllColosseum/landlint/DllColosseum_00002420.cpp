//! DllColosseum:0x00002420 sub_DllColosseum_00002420 //@flags: fpregO2
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "proto/sub_DllColosseum_00000260.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
extern "C" void sub_DllColosseum_00000348(void *a0);
extern "C" void sub_DllColosseum_00000350(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllColosseum_00000358(void *a0, s32 a1, Unk_DllColosseum_vtable_000069C4_Pair p, s32 a2, s32 a3);
extern "C" void sub_DllColosseum_00002420(Unk_DllColosseum_vtable_000069C4 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    sub_DllColosseum_00000300(sub_DllColosseum_00000268(self), 0, 0);
    sub_DllColosseum_00000300(sub_DllColosseum_00000268(self), 1, 1);
    sub_DllColosseum_00000348(self->m_80);
    s32 a_72 = self->m_78->m_4.m_0;
    sub_DllColosseum_00000350(self->m_80, arg1, a_72, arg3);
    if (arg4_c == 0) {
        sub_DllColosseum_00000260(self, 2, 0xA, 0x2B);
        sub_DllColosseum_00000260(self, 2, 0x16, 0x2B);
    }
    sub_DllColosseum_00000358(self->m_80, arg1, self->m_78->m_4, arg2, arg3);
    self->m_e1 = 1;
}
