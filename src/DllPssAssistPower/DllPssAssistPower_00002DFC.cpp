//! DllPssAssistPower:0x00002DFC _ZThn120_N37Unk_DllPssAssistPower_vtable_000046403vf0Ei
#include <new>
#include "types.h"
#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_00004640.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000388.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000378.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_000018F4.h"
bool Unk_DllPssAssistPower_vtable_00004640::vf0(s32 id)
{
    if (m_ad == 1) {
        return true;
    }
    if (m_94 == 0 || id != 1) {
        return true;
    }
    if (m_19c == 0) {
        m_94->vf0();
    } else {
        u8 &waiting = m_19c;
        waiting = 0;
        if (m_a5 == 1) {
            if (m_9c != 0) {
                operator delete(sub_DllPssAssistPower_00000388(m_9c));
                
                m_9c = 0;
            }
            m_19e = 0;
        } else {
            m_19e = 1;
            m_19f = 0;
        }
        if (m_98 != 0) {
            operator delete(sub_DllPssAssistPower_00000378(m_98));
            
            m_98 = 0;
        }
        sub_DllPssAssistPower_000018F4(this, m_80, m_198, m_1a4);
    }
    return false;
}
