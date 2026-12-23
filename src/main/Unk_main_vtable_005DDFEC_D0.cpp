//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDFEC.h"

extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_00300BDC(void *a0, void* a1);
extern s32 sub_main_003A323C;

//! 0x003965B0 _ZN24Unk_main_vtable_005DDFECD0Ev
Unk_main_vtable_005DDFEC::~Unk_main_vtable_005DDFEC() {
    if (m_4) {
        sub_main_00139DA4(m_4);
    }
    if (m_8) {
        sub_main_00139DA4(m_8);
    }
    void *c = m_c;
    m_4 = 0;
    m_8 = 0;
    if (c) {
        sub_main_00300BDC(c, &sub_main_003A323C);
        m_c = 0;
    }
}
