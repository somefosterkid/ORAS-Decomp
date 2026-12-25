//@flags: fpreg
//! DllBattle:0x00002EF4 _ZN29Unk_DllBattle_vtable_000E4E743vf2Ej
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/SmallDerived.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4EA0.h"

void *sub_0014E380();
void *sub_0010E080();
void *sub_00117550(void *device, u32 index);
u32 sub_00117514(void *owner);

inline Unk_DllBattle_vtable_000E4EA0::Unk_DllBattle_vtable_000E4EA0()
    : m_c(0), m_10(0), m_14(0), m_15(0)
{
    m_4 = this;
    sub_0012BCA4(0x17)->vf11();
    m_heap.sub_00361150(0x167, 0x200000, 0x168, 0x1950000);
    void *owner = sub_0014E380();
    m_30 = sub_0010E080();
    m_34 = sub_00117550(m_30, 0);
    m_38 = sub_00117514(owner);
}

u32 Unk_DllBattle_vtable_000E4E74::vf2(u32 a1)
{
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x166, 0x20000, 0, 0);
    m_24 = new (m_20) Unk_DllBattle_vtable_000E4EA0;
    m_24->vf2();
    return 1;
}
