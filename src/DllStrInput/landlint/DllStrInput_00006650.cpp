//@flags: fpreg
#include "types.h"
#include "DllStrInput/Unk_DllStrInputVtable_00009628.h"
extern "C" void sub_DllStrInput_00000330(u32);
//! DllStrInput:0x00006650 _ZN30Unk_DllStrInputVtable_00009628D1Ev
//! DllStrInput:0x000065E8 _ZN30Unk_DllStrInputVtable_00009628D0Ev
Unk_DllStrInputVtable_00009628::~Unk_DllStrInputVtable_00009628() {
    if (m_24 != 0) {
        m_24->vf2();
    }
    sub_DllStrInput_00000330(m_20);
}
