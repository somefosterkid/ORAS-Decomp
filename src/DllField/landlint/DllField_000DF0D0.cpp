//! DllField:0x000DF0D0 sub_DllField_000DF0D0
#include "types.h"
#include "DllField/Unk_DllField_000DF144.h"
#include "DllField/Unk_DllField_vtable_001083AC.h"

extern "C" void sub_DllField_000DF0D0(Unk_DllField_vtable_001083AC *object, Unk_DllField_000DF144_Arg *value) {
    s8 *at_0 = &value->m_c; *at_0 = 0;
    object->vf7(value);
}
