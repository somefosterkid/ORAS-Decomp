//! DllField:0x000DF0D0 sub_DllField_000DF0D0
#include "types.h"
#include "DllField/Unk_DllField_000DF144.h"
#include "DllField/Unk_DllField_vtable_001083AC.h"

extern "C" void sub_DllField_000DF0D0(Unk_DllField_vtable_001083AC *arg0, Unk_DllField_000DF144_Arg *arg1) {
    { s8 *at_0 = &arg1->m_c; *at_0 = 0; }
    arg0->vf7(arg1);
}
