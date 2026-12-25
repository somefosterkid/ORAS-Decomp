//! DllField:0x000E91F4 sub_DllField_000E91F4
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"

extern "C" s32 sub_DllField_000E91F4(Unk_DllField_000E91F4 *object, s32 value) {
    Unk_DllField_000E91F4_Obj *obj = object->m_8;
    if ((obj != 0) && (value == 0x14)) {
        obj->vf0();
    }
    return 1;
}
