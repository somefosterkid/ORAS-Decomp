#include "Unk_main_vtable_005D59AC.h"
#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

//! code.bin:0x00217890 _ZN24Unk_main_vtable_005D59AC5ResetEv
void Unk_main_vtable_005D59AC::Reset() {
    u8 *buf = (u8 *)&m_10;
    if (m_4 != buf) {
        u8 *p = m_4 - 4;
        if (p) {
            Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
            if (b->m_hook)
                b->m_hook(b);
            else
                sub_0030182C(b);
        }
    }
    m_8 = 0x100;
    m_4 = buf;
    m_10 = 0;
    m_c = buf;
}

// the destructor (code.bin:00217954) differs only in where the vtable store is scheduled: not matched
