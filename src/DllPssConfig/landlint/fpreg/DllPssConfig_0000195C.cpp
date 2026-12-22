//@flags: fpreg
//! DllPssConfig:0x0000195C _ZN32Unk_DllPssConfig_vtable_0000236CD0Ev
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"
extern "C" void sub_DllPssConfig_000003A8(Unk_DllPssConfig_vtable_0000236C *self);
extern "C" void sub_DllPssConfig_000003B0(Unk_DllPssConfig_vtable_0000236C *self);
Unk_DllPssConfig_vtable_0000236C::~Unk_DllPssConfig_vtable_0000236C()
{
    sub_DllPssConfig_000003A8(this);
    sub_DllPssConfig_000003B0(this);
}
