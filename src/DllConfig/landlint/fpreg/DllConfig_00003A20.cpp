//@flags: fpreg
//! DllConfig:0x00003A20 _ZThn8_N29Unk_DllConfig_vtable_00004618D0Ev
#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_00004618.h"
extern "C" void sub_DllConfig_00000470(Unk_main_vtable_005DD480 *o);
extern "C" void sub_DllConfig_000002C0(app::util::LytUtil *o);
#include "Unk_SafeDelete.h"
Unk_DllConfig_vtable_00004618::~Unk_DllConfig_vtable_00004618()
{
    SafeDelete(m_2c);
    sub_DllConfig_00000470(this);
    sub_DllConfig_000002C0(this);
}
