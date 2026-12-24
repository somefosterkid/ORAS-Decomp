//@flags: fpregO2
//! 0x0018A990 _ZN24Unk_main_vtable_005D55ACC1Et
#include "types.h"
#include "Unk_main_vtable_005D55AC.h"
#include "Unk_PointList35F0C4.h"

Unk_main_vtable_005D55AC::Unk_main_vtable_005D55AC(u16 count) : m_4(0x20000000)
{
    m_34 = new Unk_NexByteArray;
    m_40 = count;
    m_34->m_data = AllocArray<u8>(count);
    u32 i = m_40;
    if (i != 0) {
        i &= 1;
        if (i == 1) m_34->m_data[0] = 0;
    }
    u32 n;
    for (; (s32)i < (s32)(n = m_40); i += 2) {
        u32 j = i + 1;
        m_34->m_data[i] = 0;
        m_34->m_data[j] = 0;
    }
    m_38 = AllocArray<u32>(static_cast<u16>(n));
    sub_main_003016E0(m_38, m_40 * sizeof(u32));
    m_3c = 0;
}
