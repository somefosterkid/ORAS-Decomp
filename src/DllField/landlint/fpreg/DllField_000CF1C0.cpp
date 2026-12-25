//@flags: fpreg
//! DllField:0x000CF1C0 sub_DllField_000CF1C0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "main/Unk_main_00407A74.h"
#include "DllField/sub_DllField_000057D8.h"
#include "DllField/sub_DllField_0006A1D8.h"

extern "C" void sub_DllField_000CF1C0(Unk_DllField_vtable_0010B094 *self, Unk_main_CueReader *reader, u32 level, u32 kind, s32 first, u32 d, s32 a5, u32 lo, u32 hi, u32 w2)
{
    u32 lo2 = lo;  // needed for the match
    u32 w22 = w2;  // needed for the match
    Unk_DllField_vtable_0010A998 *screen;
    Unk_main_00407A74_Rec rec;
    screen = self->m_54;
    if (screen != 0) {
        u32 level2 = level;  // needed for the match
        sub_DllField_000057D8(screen->m_110, reader, &rec, d, lo2, hi, w22);
        u32 kind2 = kind;  // needed for the match
        sub_DllField_0006A1D8(screen, &rec, level2, kind2, first, a5);
    }
    return;
}
