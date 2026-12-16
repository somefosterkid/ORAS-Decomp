#include "types.h"
#include "main/Unk_00394B20.h"

extern void sub_0037432C(void* obj, u32 arg);
extern void sub_00139DA4(void* allocation);

//! code.bin:0x00394B20 sub_00394B20
void Unk_00394B20::sub_00394B20()
{
    if ((m_3c & 1) && m_44) {
        m_44->Release();
        m_44 = 0;
    }
    if ((m_3c & 2) && m_48) {
        m_48->Release();
        m_48 = 0;
    }
    if ((m_3c & 4) && m_4c) {
        m_4c->Release();
        m_4c = 0;
    }
    if ((m_3c & 8) && m_50) {
        m_50->Release();
        m_50 = 0;
    }
    if (m_3c & 0x10) {
        if (m_5c) {
            sub_0037432C(m_5c, 1);
            if (m_5c) {
                m_5c->Release();
            }
            m_5c = 0;
        }
        if (m_54) {
            if (m_58) {
                sub_00139DA4(m_54);
            }
            m_54 = 0;
        }
    }
    if ((m_3c & 0x20) && m_60) {
        m_60->Release();
        m_60 = 0;
    }
}
