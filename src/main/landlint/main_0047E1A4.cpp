//! 0x0047E1A4 _ZN24Unk_main_vtable_005E10B8D1Ev
#include "main/Unk_main_vtable_005E10B8.h"
#include "TimeSpan.h"
#include "Unk_main_vtable_005E1144.h"

__forceinline void Unk_main_vtable_005E10B8::Finish()
{
    if (!vf2()) {
        sub_0011F074(0, 0, 0);
        while (!vf13()) {
            sub_00133218(TimeSpan(1000000));
        }
    }
}

Unk_main_vtable_005E10B8::~Unk_main_vtable_005E10B8()
{
    Finish();
    if (m_allocation) {
        sub_00139DA4(m_allocation);
    }
    m_18 = -1;
    m_20 = -1;
    m_allocation = 0;
    m_size = 0;
}
