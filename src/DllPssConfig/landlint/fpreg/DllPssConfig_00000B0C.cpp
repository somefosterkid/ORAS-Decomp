//@flags: fpreg
//! DllPssConfig:0x00000B0C _ZN32Unk_DllPssConfig_vtable_0000230CD0Ev //@flags: O2
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"
extern "C" void sub_DllPssConfig_00000EAC(Unk_DllPssConfig_vtable_0000230C* self);
Unk_DllPssConfig_vtable_0000230C::~Unk_DllPssConfig_vtable_0000230C()
{
    sub_DllPssConfig_00000EAC(this);
}
