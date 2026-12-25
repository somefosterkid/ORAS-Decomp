//! DllField:0x000DEAD0 sub_DllField_000DEAD0
#include "types.h"
#include "DllField/Unk_DllField_struct_000DEAD0_A1.h"
#include "DllField/Unk_DllField_struct_000DEAD0_A1_C.h"
#include "DllField/Unk_DllField_vtable_00108278.h"

extern "C" s32 sub_DllField_000DEAD0(Unk_DllField_vtable_00108278 *object, Unk_DllField_struct_000DEAD0_A1 *object2) {
    s32 result;
    s32 value;
    s32 value2;
    s32 value3;

    value3 = (object2->m_c->vf61(0) != 0) != 0;
    if (object2->m_c->vf61(1) != 0) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    value = object2->m_c->vf61(2);
    if (value != 0) {
        value = 1;
    }
    result = value & (value3 & value2);
    if (result != 0) {
        result = 1;
    }
    return result;
}
