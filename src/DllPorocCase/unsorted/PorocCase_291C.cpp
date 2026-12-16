//@flags: fpreg
#include "DllPorocCase/Unk_DllPorocCase_vtable_0001098C.h"

//! DllPorocCase:0x000029EC Unk_DllPorocCase_vtable_0001098C::~Unk_DllPorocCase_vtable_0001098C@D0
//! DllPorocCase:0x00002A2C Unk_DllPorocCase_vtable_0001098C::~Unk_DllPorocCase_vtable_0001098C@D1
Unk_DllPorocCase_vtable_0001098C::~Unk_DllPorocCase_vtable_0001098C()
{
    ReleaseA();
    ReleaseB();
    m_74.sub_00361208();
}

//! DllPorocCase:0x0000291C Unk_DllPorocCase_vtable_0001098C::vf9
void Unk_DllPorocCase_vtable_0001098C::vf9()
{
    if (reinterpret_cast<Unk_004C4E10*>(this)->sub_004C4E10()) {
        u32 a = reinterpret_cast<Unk_004C4E08*>(this)->sub_004C4E08();
        Unk_main_vtable_005DCC80_Target* b = reinterpret_cast<Unk_004C4D44*>(this)->sub_004C4D44();
        sub_003630E8(b, a, 0);
        Unk_DllPorocCase_Work* w = (Unk_DllPorocCase_Work*)m_98;
        if (w && f_DllSequence_00014264(w->m_14) && w->m_98 == 0) {
            u8* f = w->m_14->m_flags + 0x200;
            if (f[0x6d] == 0) {
                if (f[0x6e] != 0) {
                    sub_003630E8(w->m_8, w->m_4, 0);
                }
                f_DllPorocCase_0000928C(w);
                return;
            }
            f_DllPorocCase_0000928C(w);
            if (w->m_14->m_flags[0x26e] != 0) {
                sub_003630E8(w->m_8, w->m_4, 0);
            }
        }
    }
}
