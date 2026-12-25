//! 0x00382A4C _ZN24Unk_main_vtable_005DDC90C2Ev
#include "types.h"
#include "Unk_main_vtable_005DDC90.h"
#include "nw_ut_MoveArray_g6t697.h"

static inline void rel_(Unk_main_vtable_005DDC90_Poly *&m) {
    Unk_main_vtable_005DDC90_Poly *p = m;
    if (p != 0) {
        p->~Unk_main_vtable_005DDC90_Poly();
        p->m_4->Free(p);
        m = 0;
    }
}

Unk_main_vtable_005DDC90::Unk_main_vtable_005DDC90() {
    rel_(m_14);
    rel_(m_10);
    rel_(m_c);
}
