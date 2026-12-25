//@flags: fpreg
//! DllBattle:0x000024D8 _ZN29Unk_DllBattle_vtable_000E4DE83vf2Ej
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/SmallDerived.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"

void *sub_0014E380();
void *sub_0010E080();
void *sub_00117550(void *device, u32 index);
void *sub_004C810C(void *device, u32 index);
void *sub_00117514(void *owner);

inline Unk_DllBattle_vtable_000E4E54::Unk_DllBattle_vtable_000E4E54(u32 context)
    : m_10(0), m_14(0), m_18(0), m_19(0)
{
    m_c = context;
    m_4 = this;
    sub_0012BCA4(0x17)->vf11();
    m_1c.sub_00361150(0x167, 0x200000, 0x168, 0x1950000);
    void *owner = sub_0014E380();
    m_34 = sub_0010E080();
    m_38 = sub_00117550(m_34, 0);
    m_3c = sub_004C810C(m_34, 0);
    m_40 = sub_00117514(owner);
}

u32 Unk_DllBattle_vtable_000E4DE8::vf2(u32 a1)
{
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0x166, 0x20000, 0, 0);
    m_24 = new (m_20) Unk_DllBattle_vtable_000E4E54(m_value28->m_4);
    m_24->vf2();
    return 1;
}
