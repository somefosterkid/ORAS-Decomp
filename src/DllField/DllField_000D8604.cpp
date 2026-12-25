//! DllField:0x000D8604 sub_DllField_000D8604
//@flags: O2
#include "types.h"
#include "DllField/Unk_DllField_struct_00068A04.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

static __forceinline Unk_DllField_00001300_Obj *Get(Unk_DllField_struct_00068A04 *a, int id) {
    return sub_DllField_00001300(a->m_28, id);
}

extern "C" s32 sub_DllField_000D8604(Unk_DllField_struct_00068A04 *object) {
    Unk_DllField_00001300_Obj *obj;
    Unk_DllField_00001300_Obj *obj2;

    obj = Get(object, 0x11A);
    obj->m_b7 = (u8)(obj->m_b7 & 0xFE);
    obj2 = Get(object, 0x107);
    obj2->m_b7 = (u8)(obj2->m_b7 & 0xFE);
    if (object->m_3c != 0) {
        object->m_3c->vf1();
    }
    return 6;
}
