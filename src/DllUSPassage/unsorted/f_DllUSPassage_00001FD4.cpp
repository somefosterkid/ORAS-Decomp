#include "types.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_00003520.h"

extern "C" void* sub_004530E4(void* p);

// Releases the member objects, then the buffer at +0x1c (guessed names).
//! DllUSPassage:0x00001FD4 Unk_DllUSPassage_vtable_00003520::vf8
void Unk_DllUSPassage_vtable_00003520::vf8()
{
    if (m_18) {
        m_18->vf4();
        if (m_18) m_18->vf1();
    }
    if (m_10) {
        m_10->vf4();
        if (m_10) m_10->vf1();
    }
    if (m_14) {
        m_14->vf4();
        if (m_14) m_14->vf1();
    }
    if (m_c) m_c->vf1();
    if (m_1c) operator delete(sub_004530E4(m_1c));
}
