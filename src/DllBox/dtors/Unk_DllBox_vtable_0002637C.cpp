#include "DllBox/Unk_DllBox_vtable_0002637C.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"
#include "DllBox/Unk_DllBox_vtable_00026428.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

inline Unk_DllBox_vtable_00026428::~Unk_DllBox_vtable_00026428()
{
    if (m_allocation) {
        sub_00139DA4(m_allocation);
        m_allocation = 0;
    }
}

//! DllBox:0x0001E0AC _ZN26Unk_DllBox_vtable_0002637CD1Ev
//! DllBox:0x0001E03C _ZN26Unk_DllBox_vtable_0002637CD0Ev
Unk_DllBox_vtable_0002637C::~Unk_DllBox_vtable_0002637C()
{
    delete m_owner24;
    sub_003AA244(m_20);
}
