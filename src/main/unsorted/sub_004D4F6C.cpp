#include "main/Unk_004D4F6C.h"

// look up a key in the 32-entry table; 1 = found (out values filled), 2 = free slot holding kind 5
//! code.bin:0x004D4F6C sub_004D4F6C
s32 Unk_004D4F6C::sub_004D4F6C(u32 key, u32* outA, u32* outB, u32* outC)
{
    if (outA) *outA = 0;
    if (outB) *outB = 0;
    if (outC) *outC = 0;
    for (u32 i = 0; i < 0x20; i++) {
        if (m_810[i].m_0 != 0) {
            if (m_810[i].m_4 == key) {
                if (m_810[i].m_8 == 0) {
                    if (outA) *outA = m_810[i].m_c;
                    if (outC) *outC = m_810[i].m_0;
                    return 1;
                } else if (m_810[i].m_8 == 1) {
                    if (outB) *outB = m_810[i].m_c;
                    if (outC) *outC = m_810[i].m_0;
                    return 1;
                }
            }
        } else if (m_810[i].m_8 == 5 && m_810[i].m_4 == key) {
            return 2;
        }
    }
    return 0;
}
