//@flags: fpreg
//! DllHologramMail:0x00005BAC _ZN35Unk_DllHologramMail_vtable_0000F04CD0Ev
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
Unk_DllHologramMail_vtable_0000F04C::~Unk_DllHologramMail_vtable_0000F04C() {
    sub_DllHologramMail_00000320(m_f0);
    if (m_ec) {
        delete m_ec;
        m_ec = 0;
    }
}
