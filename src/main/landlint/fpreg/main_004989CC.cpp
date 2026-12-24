//@flags: fpreg
//! 0x004989CC _ZN24Unk_main_vtable_005E19E43vf5Ev
#include "types.h"
#include "Unk_main_vtable_005E19E4.h"
#include "Unk_main_0039DE78.h"
void Unk_main_vtable_005E19E4::vf5()
{
    if (m_44 == 0 && m_10 != 0) {
        for (s32 i = 0; i < 10; i++)
            sub_main_00139DA4(m_14[i]);
    }
    m_44 = 0;
    m_10 = 0;
    for (s32 i = 0; i < 10; i++)
        m_14[i] = 0;
    m_c = 0;
}
