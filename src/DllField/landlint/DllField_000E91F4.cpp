//! DllField:0x000E91F4 sub_DllField_000E91F4
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"

extern "C" s32 sub_DllField_000E91F4(Unk_DllField_000E91F4 *arg0, s32 arg1) {
    Unk_DllField_000E91F4_Obj *obj = arg0->m_8;
    if ((obj != 0) && (arg1 == 0x14)) {
        obj->vf0();
    }
    return 1;
}
