#include "Unk_main_vtable_005E03F4.h"
#include "Unk_main_vtable_005DFFBC.h"
#include "Unk_main_vtable_005E0504.h"
#include "Unk_Deletable.h"

//! 0x00430E68 24Unk_main_vtable_005DFFBCD0Ev
//! 0x00430E98 24Unk_main_vtable_005DFFBCD1Ev
Unk_main_vtable_005DFFBC::~Unk_main_vtable_005DFFBC()
{
    Reset();
}

inline void Unk_main_vtable_005DFFBC::Reset()
{
    if (m_flag) {
        m_flag = 0;
        m_8 = 0;
        m_c = 0;
    }
}

// D0 (0x00442A84) differs in the order of the vtable-pool load and the push: not reproduced
//! 0x00442AF4 24Unk_main_vtable_005E0504D1Ev
Unk_main_vtable_005E0504::~Unk_main_vtable_005E0504()
{
    Reset();
}

inline void Unk_main_vtable_005E0504::Reset()
{
    if (field_4) {
        if (field_C) { delete field_C; field_C = 0; }
        if (field_20) { delete field_20; field_20 = 0; }
        field_4 = 0;
        field_5 = 0;
    }
}

void sub_00134924(u32* a, void* b, void** c);

// D0 (0x004408B0): pool-load/push scheduling differs, not reproduced
//! 0x004408E0 24Unk_main_vtable_005E03F4D1Ev
Unk_main_vtable_005E03F4::~Unk_main_vtable_005E03F4()
{
    sub_00134924(&m_8, m_c, &m_c);
}
