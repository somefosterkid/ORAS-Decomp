//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010A7E0.h"
#include "main/Assert.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
#include "Unk_main_vtable_005DD974.h"

extern "C" void sub_003917D0(void *a0, void *a1);
extern "C" void sub_00391EB0(void *a0, void *a1);
extern "C" int sub_0039D828(void *a0);
void *sub_00374E7C(void *mem);
void *sub_00482458(void *mem);
void *sub_0039DE78(void *mem, u32 a, u32 b, u32 c, u32 d, u32 e);
void *sub_0047BFE0(void *mem);

//! DllField:0x000A0A24 Unk_DllField_vtable_0010A7E0::vf12
void Unk_DllField_vtable_0010A7E0::vf12()
{
    if (m_5) {
        Unk_DllField_vtable_0010A7E0_Sys *sys = m_b0;
        if (!m_6) {
            sub_00391EB0(sys->m_34, m_48);
            sys->m_a90 = 1;
            reinterpret_cast<Unk_DllField_vtable_0010A7E0_Poly *>(m_48)->vf4();
            if (reinterpret_cast<Unk_DllField_vtable_0010A7E0_Part *>(m_50)->m_29 && !sub_0039D828(m_50))
                sub_0014EA9C(0, 0, 0);
            if (!sub_0039D828(m_4c))
                sub_0014EA9C(0, 0, 0);
        } else {
            sub_003917D0(sys->m_34, m_48);
            sys->m_a90 = 1;
            Unk_DllField_vtable_0010A7E0_Poly *p = reinterpret_cast<Unk_DllField_vtable_0010A7E0_Poly *>(m_48);
            if (!p)
                sub_0014EA9C(0, 0, 0);
            p->vf5();
            if (reinterpret_cast<Unk_DllField_vtable_0010A7E0_Part *>(m_50)->m_44 & 4)
                sub_0037432C(m_50, 0);
            sub_0037432C(m_4c, 0);
        }
        m_5 = 0;
    }
}

//! DllField:0x000A0D80 Unk_DllField_vtable_0010A7E0::vf16
void Unk_DllField_vtable_0010A7E0::vf16(u32 a1, Unk_main_Heap *heap)
{
    void *mem;
    if (m_6) {
        mem = sub_001235A8(0x4c, heap);
        if (mem)
            mem = sub_00374E7C(mem);
        m_50 = (Unk_main_vtable_005DE230_Poly *)mem;
        mem = sub_001235A8(0x4c, heap);
        if (mem)
            mem = sub_00374E7C(mem);
        m_4c = (Unk_main_vtable_005DE230_Poly *)mem;
        mem = sub_001235A8(0x17c, heap);
        if (mem)
            mem = sub_00482458(mem);
    } else {
        mem = sub_001235A8(0x40, heap);
        if (mem)
            mem = sub_0039DE78(mem, 0, 0, 0, 1, 0);
        m_50 = (Unk_main_vtable_005DE230_Poly *)mem;
        mem = sub_001235A8(0x40, heap);
        if (mem)
            mem = sub_0039DE78(mem, 0, 0, 0, 1, 0);
        m_4c = (Unk_main_vtable_005DE230_Poly *)mem;
        mem = sub_001235A8(0xc8, heap);
        if (mem)
            mem = sub_0047BFE0(mem);
    }
    m_48 = (Unk_main_vtable_005DE230_Poly *)mem;
}
