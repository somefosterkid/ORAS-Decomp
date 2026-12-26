//! DllPssConfig:0x00000B3C _ZN32Unk_DllPssConfig_vtable_0000230CD1Ev
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"

extern "C" void sub_00000EAC(Unk_DllPssConfig_vtable_0000230C *self);

Unk_DllPssConfig_vtable_0000230C::~Unk_DllPssConfig_vtable_0000230C() {
    sub_00000EAC(this);
}
