//@flags: fpreg
#include "DllField/Unk_DllField_vtable_001074DC.h"
#include "proto/sub_0039AE98.h"

void f_DllField_00089650(void* o);

//! DllField:0x0008961C Unk_DllField_vtable_001074DC::vf5
void Unk_DllField_vtable_001074DC::vf5()
{
    if (m_254) {
        delete (u8*)m_254;
        m_254 = 0;
    }
    sub_0039AE98(this);
    f_DllField_00089650(this);
}

//! DllField:0x000D8F50 Unk_DllField_vtable_001074DC::vf15
bool Unk_DllField_vtable_001074DC::vf15(Unk_DllField_vtable_001074DC_Pair* out)
{
    out->a = m_84;
    out->b = m_a4;
    return true;
}
