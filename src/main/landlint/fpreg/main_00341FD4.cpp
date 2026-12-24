//@flags: fpreg
//! 0x00341FD4 _ZN24Unk_main_vtable_005DCDF8D1Ev
#include "types.h"
#include "Unk_main_vtable_005DCDF8.h"
extern "C" void sub_main_0033DA98(Unk_main_vtable_005DCDF8 *self);
Unk_main_vtable_005DCDF8::~Unk_main_vtable_005DCDF8() {
    if (m_1094 != 0) {
        sub_main_0033DA98(this);
        delete m_1094;
        m_1094 = 0;
    }
    if (m_7c != 0) {
        delete m_7c;
        m_7c = 0;
    }
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    ReleaseA();
    ReleaseB();
}
