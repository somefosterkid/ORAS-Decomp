//@flags: fpreg
#include "DllField/Unk_DllField_vtable_001074DC.h"
#include "proto/sub_0039AE98.h"

Unk_main_vtable_005E118C* f_DllField_00089650(void* o);

//! DllField:0x0008961C Unk_DllField_vtable_001074DC::vf5
Unk_main_vtable_005E118C* Unk_DllField_vtable_001074DC::vf5()
{
    if (m_254) {
        delete (u8*)m_254;
        m_254 = 0;
    }
    sub_0039AE98(this);
    return f_DllField_00089650(this);
}

//! DllField:0x000D8F50 Unk_DllField_vtable_001074DC::vf15
int Unk_DllField_vtable_001074DC::vf15(F32Blocks* out)
{
    const F32Blocks *blocks = reinterpret_cast<const F32Blocks *>(&m_84);
    out->a = blocks->a;
    out->b = blocks->b;
    return 1;
}
