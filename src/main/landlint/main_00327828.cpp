//@flags: fpreg
//! 0x00327828 _ZN24Unk_main_vtable_005DC048D1Ev
//! 0x00327778 _ZN24Unk_main_vtable_005DC048D0Ev
#include "types.h"
#include "Unk_main_vtable_005DC048.h"
#include "Unk_main_vtable_005DC048_104.h"
#include "Unk_main_vtable_005DBEA4.h"

extern "C" s32 sub_main_0032506C(void *);

Unk_main_vtable_005DC048::~Unk_main_vtable_005DC048() {
    Unk_main_vtable_005DC048_Poly *owned = m_100;
    if (owned != 0 && !(owned->m_4d & 1)) {
        owned->vf0();
        sub_00166864(owned);
        m_100 = 0;
    }
    if (m_d4 != 0) {
        sub_00166864(m_d4);
        m_d4 = 0;
        m_f8 = 0;
        m_fa = 0;
    }
    Unk_main_vtable_005DC048_104 *p = m_104;
    if (p != 0) {
        if (p->m_9 & 8) {
            sub_main_0032506C(p);
        } else {
            sub_00166864(p);
        }
        m_104 = 0;
    }
}
