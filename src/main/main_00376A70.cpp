//@flags: fpreg
//! 0x00376A70 _ZN24Unk_main_vtable_005DDA8CD1Ev
#include "Unk_main_vtable_005DDA8C.h"

static inline void del_(Unk_main_vtable_005DDA8C_Poly *&m) {
    Unk_main_vtable_005DDA8C_Poly *p = m;
    if (p != 0) {
        delete p;
        m = 0;
    }
}
static inline void rel_(Unk_main_vtable_005DDA8C_Poly *&m) {
    Unk_main_vtable_005DDA8C_Poly *p = m;
    if (p != 0) {
        p->~Unk_main_vtable_005DDA8C_Poly();
        p->m_Allocator->Free(p);
        m = 0;
    }
}
Unk_main_vtable_005DDA8C::~Unk_main_vtable_005DDA8C() {
    del_(m_3c);
    del_(m_38);
    if (m_28 != 0) {
        m_28->vf2();
        m_28 = 0;
    }
    rel_(m_24);
    rel_(m_20);
    rel_(m_1c);
    rel_(m_4);
}
