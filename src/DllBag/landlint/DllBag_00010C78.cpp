//! DllBag:0x00010C78 sub_DllBag_00010C78
#include "types.h"
#include "proto/sub_DllBag_000008D0.h"
#include "proto/sub_DllBag_0000628C.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"




extern "C" s32 sub_DllBag_00010C78(Unk_DllBag_vtable_00015C68 *arg0) {
    if (sub_DllBag_000008D0(arg0->m_58->m_0->m_8, 1, 0x61) == 0) {
        return 0x12;
    }
    return sub_DllBag_0000628C(arg0);
}
