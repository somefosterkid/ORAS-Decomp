#include "Unk_main_vtable_005DDDB8.h"
#include "Unk_Registry.h"

//! 0x00386948 _ZN24Unk_main_vtable_005DDDB85ResetEv
void Unk_main_vtable_005DDDB8::Reset()
{
    m_84 = 100000000.0f;
    m_88 = 100000000.0f;
    m_80 = 0;
    m_8c = 0;
    if (m_owned90) {
        delete (u8*)m_owned90;
        m_owned90 = 0;
    }
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f;
    sub_003A00AC();
}

// D1 (0x00386C0C, 5-14 words of scheduling differ) and D0 (0x00386B70) not matched: the load of m_owned90 and the
// float constant stores are scheduled differently; only helper/literal tricks matched them.
Unk_main_vtable_005DDDB8::~Unk_main_vtable_005DDDB8()
{
    m_80 = 0;
    m_84 = 100000000.0f;
    m_88 = 100000000.0f;
    m_8c = 0;
    if (m_owned90) {
        delete (u8*)m_owned90;
        m_owned90 = 0;
    }
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f;
    sub_003A00AC();
    sub_0037A420(data_0062F82C->m_list14, this);
}
