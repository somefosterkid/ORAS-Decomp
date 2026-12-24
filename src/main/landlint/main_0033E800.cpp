//! 0x0033E800 _ZN24Unk_main_vtable_005DCD20D1Ev
#include "types.h"
#include "Unk_main_vtable_005DCD20.h"
static inline void Release(Unk_main_vtable_005DCD20_Obj*& p)
{
    if (p != 0) {
        sub_main_003560F0(p);
        if (p != 0) {
            delete p;
            p = 0;
        }
    }
}
static inline void Release(Unk_main_vtable_005DCD20_Poly*& p)
{
    if (p != 0) {
        p->vf6();
        p = 0;
    }
}
Unk_main_vtable_005DCD20::~Unk_main_vtable_005DCD20()
{
    Release(m_8);
    Release(m_4);
    m_C.sub_00361208();
}
