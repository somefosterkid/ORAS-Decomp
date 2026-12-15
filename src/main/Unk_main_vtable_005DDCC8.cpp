#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_Registry.h"

//! code.bin:0x00383F0C _ZN24Unk_main_vtable_005DDCC83vf4Ev
void Unk_main_vtable_005DDCC8::vf4() {
    ReleaseItem();
}

// ~Unk_main_vtable_005DDCC8 (0x00384020): same body, but this/p come out in swapped registers (r4<->r5); not matched

inline void Unk_main_vtable_005DDCC8::ReleaseItem() {
    Unk_main_vtable_005DDCC8_Item* p = m_item20;
    if (p) {
        p->vf0();
        p->m_pool->vf3(p);
        m_item20 = 0;
    }
}
