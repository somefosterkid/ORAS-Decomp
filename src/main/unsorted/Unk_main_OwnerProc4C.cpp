//@flags: fpreg
#include "Unk_main_OwnerProc4C.h"

//! 0x003440E8 Unk_main_OwnerProc4C::~Unk_main_OwnerProc4C@D0
//! 0x00344154 Unk_main_OwnerProc4C::~Unk_main_OwnerProc4C@D1
Unk_main_OwnerProc4C::~Unk_main_OwnerProc4C() {
    if (m_4c != 0) {
        sub_0034388C(this);
        if (m_4c != 0) {
            delete m_4c;
            m_4c = 0;
        }
    }
    if (m_20 != 0) {
        delete sub_00366324(m_20);
        m_20 = 0;
    }
}
