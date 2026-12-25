//! DllField:0x000B1560 sub_DllField_000B1560
#include "types.h"
#include "DllField/Unk_DllField_000B1560_Obj.h"

extern "C" void sub_DllField_000B1560(Unk_DllField_000B1560_Obj *obj) {
    Unk_DllField_000B1140_Obj *temp_r1;

    temp_r1 = obj->m_5d0;
    if ((temp_r1 != 0) && (obj->m_510 == 0)) {
        sub_DllField_000B1140(temp_r1);
    }
}
