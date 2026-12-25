//! DllBag:0x000057B4 sub_DllBag_000057B4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_00000508.h"
#include "DllBag/sub_DllBag_0000C824.h"
#include "proto/sub_DllBag_00000270.h"
static __forceinline void Go(Unk_DllBag_vtable_00015C68 *a, s32 next) {
    sub_DllBag_00000270(2, 0, 8, 0);
    a->m_8.m_40 = next;
}
extern "C" s32 sub_DllBag_000057B4(Unk_DllBag_vtable_00015C68 *self, s32 value) {
    sub_DllBag_0000C824(self, value);
    Unk_DllBag_MainSystemEnv *work = &self->m_8;  // needed for the match
    s8 *p = sub_DllBag_00000508(self->m_4, 1);
    *p = 0;
    work->m_48 = p;
    work->m_4c = 4;
    { s32 *g_4c = &self->m_8.m_44; (*g_4c) = 0;  // needed for the match
    self->m_8.m_3c = 0x2B;
    Go(self, 1);
    return 2; }
}
