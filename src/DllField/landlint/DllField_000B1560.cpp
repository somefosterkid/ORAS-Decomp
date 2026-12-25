//! DllField:0x000B1560 sub_DllField_000B1560
#include "types.h"
#include "DllField/Unk_DllField_000B1560_Obj.h"

extern "C" void sub_DllField_000B1560(Unk_DllField_000B1560_Obj *obj) {

    if ((obj->m_5d0 != 0) && (obj->m_510 == 0)) {
        sub_DllField_000B1140(obj->m_5d0);
    }
}
