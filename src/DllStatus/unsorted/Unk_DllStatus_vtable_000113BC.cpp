//@flags: fpreg
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
#include "DllStatus/Unk_DllStatus_vtable_00011384.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8.h"

extern u32 sub_0012FA94(void*, u32);
extern void sub_00392098(void*, void*, u32, u32, u32, u32);
extern "C" void* data_DllStatus_00015530;

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllStatus:0x0000BFF4 Unk_DllStatus_vtable_000113BC::vf4
void Unk_DllStatus_vtable_000113BC::vf4()
{
    if (m_5c->m_4) m_5c->vf2();
    if (m_60->m_4) m_60->vf2();
    if (m_64->m_4) m_64->vf2();
    Unk_DllStatus_vtable_000113BC_Child68* c = m_68;
    if (c->m_4) {
        if (c->m_11c) {
            void* obj = data_DllStatus_00015530;
            u32 a = sub_0012FA94(obj, 1);
            sub_00392098(c->m_58, obj, c->m_5c, a, 1, 0);
        }
    }
    if (m_58->m_4) m_58->vf2();
    if (m_68->m_4) m_68->vf2();
    if (m_48->m_4) m_48->vf2();
    if (m_50->m_4) m_50->vf2();
    if (m_4c->Unk_DllStatus_vtable_000113A8::m_4) m_4c->vf2();
    m_6c->vf5();
}
