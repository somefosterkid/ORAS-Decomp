#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

#include "Unk_main_vtable_005D8100.h"
#include "Unk_main_vtable_005D80B8.h"
#include "Unk_main_vtable_005D8070.h"

//! code.bin:0x00535B70 Unk_main_vtable_005D80703vf3Ev
void Unk_main_vtable_005D8070::vf3() {
    if (m_8) {
        Unk_HookedBlock *b = (Unk_HookedBlock *)m_8 - 1;
        if (b->m_hook)
            b->m_hook(b);
        else
            sub_0030182C(b);
        m_8 = 0;
    }
}

//! code.bin:0x00535B60 Unk_main_vtable_005D80703vf4Ei
void Unk_main_vtable_005D8070::vf4(int index) { m_8[index] = m_default; }


//! code.bin:0x00535E38 Unk_main_vtable_005D80B83vf3Ev
void Unk_main_vtable_005D80B8::vf3() {
    if (m_8) {
        Unk_HookedBlock *b = (Unk_HookedBlock *)m_8 - 1;
        if (b->m_hook)
            b->m_hook(b);
        else
            sub_0030182C(b);
        m_8 = 0;
    }
}

//! code.bin:0x00535E28 Unk_main_vtable_005D80B83vf4Ei
void Unk_main_vtable_005D80B8::vf4(int index) { m_8[index] = m_default; }


//! code.bin:0x00536104 Unk_main_vtable_005D81003vf3Ev
void Unk_main_vtable_005D8100::vf3() {
    if (m_8) {
        Unk_HookedBlock *b = (Unk_HookedBlock *)m_8 - 1;
        if (b->m_hook)
            b->m_hook(b);
        else
            sub_0030182C(b);
        m_8 = 0;
    }
}

//! code.bin:0x005360F0 Unk_main_vtable_005D81003vf4Ei
void Unk_main_vtable_005D8100::vf4(int index) { m_8[index] = m_default; }
