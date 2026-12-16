//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"

extern "C" Unk_PorocCaseBuf *sub_00453470(Unk_PorocCaseBuf *a0);
extern "C" void sub_0033E088(void *a0);
extern "C" void sub_0033DC80(void *a0);
extern "C" void sub_0033E2D8(void *a0);

//! DllPorocCase:0x0000D678 Unk_DllPorocCase_vtable_00010C1C::~Unk_DllPorocCase_vtable_00010C1C@D1
//! DllPorocCase:0x0000D5F8 Unk_DllPorocCase_vtable_00010C1C::~Unk_DllPorocCase_vtable_00010C1C@D0
Unk_DllPorocCase_vtable_00010C1C::~Unk_DllPorocCase_vtable_00010C1C()
{
    if (m_80) {
        delete sub_00453470(m_80);
        m_80 = 0;
    }
    sub_00361E68(reinterpret_cast<Unk_main_Owner38 *>(m_5c));
    sub_003627CC(reinterpret_cast<Unk_main_0036Cleanup *>(m_5c));
    ReleaseA();
    ReleaseB();
}
