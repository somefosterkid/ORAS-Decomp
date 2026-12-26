//@flags: fpreg
//! DllStatus:0x00005A14 _ZN29Unk_DllStatus_vtable_000112BCD0Ev
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000112BC.h"
extern "C" void sub_DllStatus_000004F0(Unk_DllStatus_vtable_000112BC_Poly *p);
extern "C" void sub_DllStatus_000004F8(Unk_DllStatus_vtable_000112BC_Poly *p);
extern "C" void sub_DllStatus_00000410(Unk_main_vtable_005DD480 *o);
extern "C" void sub_DllStatus_00000310(app::util::LytUtil *o);
Unk_DllStatus_vtable_000112BC::~Unk_DllStatus_vtable_000112BC()
{
    sub_DllStatus_000004F0(m_1cc);
    sub_DllStatus_000004F8(m_1cc);
    if (m_1cc != 0) {
        delete m_1cc;
        m_1cc = 0;
    }
    if (m_f4 != 0) {
        delete m_f4;
        m_f4 = 0;
    }
    sub_DllStatus_00000410(this);
    sub_DllStatus_00000310(this);
}
