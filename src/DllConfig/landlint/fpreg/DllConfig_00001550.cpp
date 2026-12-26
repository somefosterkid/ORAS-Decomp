//@flags: fpreg
//! DllConfig:0x00001550 _ZN29Unk_DllConfig_vtable_000045E4D0Ev
#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_000045E4.h"
extern "C" void sub_DllConfig_000002C0(app::util::LytUtil *o);
Unk_DllConfig_vtable_000045E4::~Unk_DllConfig_vtable_000045E4()
{
    if (m_1c != 0) {
        delete m_1c;
        m_1c = 0;
    }
    sub_DllConfig_000002C0(this);
}
