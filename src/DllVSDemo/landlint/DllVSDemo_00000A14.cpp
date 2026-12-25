//! DllVSDemo:0x00000A14 _ZN29Unk_DllVSDemo_vtable_000033E0D1Ev
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"
static inline void SetFlag(Unk_DllVSDemo_vtable_000033E0_Obj4* p)
{
    if (p != 0) p->SetEnable(false);
}
static inline void Release(Unk_DllVSDemo_vtable_000033E0_Obj8*& p)
{
    if (p != 0) {
        p->vf10();
        if (p != 0) {
            p->vf8();
            p = 0;
        }
    }
}
static inline void Release(Unk_DllVSDemo_vtable_000033E0_Obj4*& p)
{
    if (p != 0) {
        p->vf6();
        p = 0;
    }
}
//! DllVSDemo:0x0000097C _ZN29Unk_DllVSDemo_vtable_000033E0D0Ev
Unk_DllVSDemo_vtable_000033E0::~Unk_DllVSDemo_vtable_000033E0()
{
    SetFlag(m_4);
    Release(m_8);
    Release(m_4);
    m_C.sub_00361208();
}
