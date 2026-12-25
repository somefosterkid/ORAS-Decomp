//! DllSangoZukan:0x0000B070 sub_DllSangoZukan_0000B070
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C90.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000B0A4_Arg0_14.h"
extern "C" void sub_DllSangoZukan_000006B8(s32 a0, u32 a1, void *a2, void *a3, s32 a4);
extern "C" void sub_DllSangoZukan_0000B070(Unk_DllSangoZukan_vtable_00030C90 *a) {
    if (a->m_4 != 0) {
        Unk_sub_DllSangoZukan_0000B0A4_Arg0_14 *o = static_cast<Unk_sub_DllSangoZukan_0000B0A4_Arg0_14 *>(a->m_14);
        sub_DllSangoZukan_000006B8(o->m_28, a->m_8, a->m_c, a->m_10, 0);
    }
}
