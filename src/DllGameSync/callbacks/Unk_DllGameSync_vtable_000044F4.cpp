#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"
#include "proto/sub_00139C3C.h"
#include "proto/sub_001694E0.h"

//! DllGameSync:0x00001D10 _ZN31Unk_DllGameSync_vtable_000044F425PGLConnectorListener_vf13Ejjj
//! DllGameSync:0x00003CD0 _ZThn36_N31Unk_DllGameSync_vtable_000044F425PGLConnectorListener_vf13Ejjj
void Unk_DllGameSync_vtable_000044F4::PGLConnectorListener_vf13(u32 a1, u32 a2, u32 a3)
{
    sub_001694E0(sub_00139C3C(), a3);
    m_e1 = 4;
    m_138 = 0xF;
}

//! DllGameSync:0x000011BC _ZN31Unk_DllGameSync_vtable_000044F410InputStateEPvb
//! DllGameSync:0x00003C34 _ZThn32_N31Unk_DllGameSync_vtable_000044F410InputStateEPvb
bool Unk_DllGameSync_vtable_000044F4::InputState(void *src, bool busy)
{
    if (m_59 != 0x15) {
        return busy ^ 1;
    }
    if ((busy | m_bc) == 0) {
        m_bc = 1;
    }
    return busy ^ 1;
}
