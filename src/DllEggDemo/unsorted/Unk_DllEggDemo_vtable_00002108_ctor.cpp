//@flags: fpreg
#include "DllEggDemo/Unk_DllEggDemo_vtable_00002108.h"

// the egg demo Proc makes its own heap (id 0x1CF, 0x10000 bytes) under heap 0x16 and its work on it
// (g6t964: the module's ctors are an fpreg build: under the default flags armcc swaps the param/zero registers)
//! DllEggDemo:0x00001598 _ZN30Unk_DllEggDemo_vtable_00002108C1EP24Unk_DllEggDemo_ProcParam
Unk_DllEggDemo_vtable_00002108::Unk_DllEggDemo_vtable_00002108(Unk_DllEggDemo_ProcParam *param) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x1CF, 0x10000, 0, 0);
    m_work = new (m_20) Unk_DllEggDemo_Work(param);
}
