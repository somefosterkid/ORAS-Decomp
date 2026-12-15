#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFatalErrorProc_00000180(void* allocation);

#include "DllFatalErrorProc/FatalErrorProc.h"

// the base destructor is defined here too (marked in ..._0000105C.cpp) so the derived one can inline it
Unk_DllFatalErrorProc_vtable_0000105C::~Unk_DllFatalErrorProc_vtable_0000105C() {
    if (m_allocation) {
        f_DllFatalErrorProc_00000180(m_allocation);
        m_allocation = 0;
    }
}

//! DllFatalErrorProc:0x00000720 Unk_DllFatalErrorProc_vtable_0000107CD0Ev
//! DllFatalErrorProc:0x00000758 Unk_DllFatalErrorProc_vtable_0000107CD2Ev
Unk_DllFatalErrorProc_vtable_0000107C::~Unk_DllFatalErrorProc_vtable_0000107C() {}

//! DllFatalErrorProc:0x000006F4 _ZN37Unk_DllFatalErrorProc_vtable_0000107CC2EPKh
Unk_DllFatalErrorProc_vtable_0000107C::Unk_DllFatalErrorProc_vtable_0000107C(const u8* arg) {
    m_state = 0;
    m_arg = *arg;
}

//! DllFatalErrorProc:0x000002F0 _ZN37Unk_DllFatalErrorProc_vtable_0000107C3vf3Ev
u32 Unk_DllFatalErrorProc_vtable_0000107C::vf3() {
    switch (m_state) {
    case 0:
        f_DllFatalErrorProc_00000190(2, 2);
        m_state++;
        break;
    case 1:
        if (f_DllFatalErrorProc_00000198()) {
            m_state++;
        }
        break;
    }
    f_DllFatalErrorProc_000001A0(m_38, 0xFFFF);
    return 0;
}

//! DllFatalErrorProc:0x00000460 _ZN37Unk_DllFatalErrorProc_vtable_0000107C3vf4Ev
u32 Unk_DllFatalErrorProc_vtable_0000107C::vf4() {
    void* r = f_DllFatalErrorProc_000001D8(m_30, 1);
    return f_DllFatalErrorProc_000001E0(m_38, m_30, 1, r, 0, 0xFFFF);
}

//! DllFatalErrorProc:0x00000360 _ZN37Unk_DllFatalErrorProc_vtable_0000107C3vf5Ev
u32 Unk_DllFatalErrorProc_vtable_0000107C::vf5() {
    f_DllFatalErrorProc_000001A8(m_38, m_40);
    f_DllFatalErrorProc_000001B0(m_38, m_44);
    delete m_3C;
    if (m_54) {
        operator delete(f_DllFatalErrorProc_000001B8(m_54));
    }
    delete m_50;
    delete m_48;
    delete m_4C;
    if (m_38) {
        operator delete(f_DllFatalErrorProc_000001C0(m_38));
        m_38 = 0;
    }
    f_DllFatalErrorProc_000001C8(m_30);
    m_30 = 0;
    delete m_34;
    f_DllFatalErrorProc_000001D0(m_heap2C);
    f_DllFatalErrorProc_000001D0(m_heap28);
    return 1;
}
