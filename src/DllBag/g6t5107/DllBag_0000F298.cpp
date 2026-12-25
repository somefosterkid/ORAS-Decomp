//! DllBag:0x0000F298 sub_DllBag_0000F298
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_000004B8.h"
#include "DllBag/sub_DllBag_000004F0.h"
#include "proto/sub_DllBag_00000268.h"

extern "C" s32 sub_DllBag_0000F298(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemView *a = self->m_58;
    sub_DllBag_000004B8(a->m_130);
    Unk_DllBag_vtable_00015C88 *p = a->m_0;
    s32 r = sub_DllBag_000004F0(p->m_8);
    switch (p->m_14) {
    case 1:
        if (r != 4) return 0x20;
        sub_DllBag_00000268(0x60000, 0, -1, 0);
        break;
    default:
        if (r != 0) return 0x20;
        break;
    }
    return 0x1F;
}
