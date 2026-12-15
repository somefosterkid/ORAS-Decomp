#include "Unk_HookedBlock.h"
#include "Unk_main_vtable_005D8070.h"
#include "Unk_main_vtable_005D80B8.h"
#include "Unk_main_vtable_005D8100.h"

extern "C" u8 data_006126A8;
void sub_0028D284(void *, void *);
void sub_0030182C(void *);

static inline void FreeHooked(Unk_HookedBlock *b)
{
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

void Unk_main_vtable_005D8070::operator delete(void *p) { FreeHooked((Unk_HookedBlock *)p - 1); }

//! 0x00535C94 Unk_main_vtable_005D8070D1Ev
Unk_main_vtable_005D8070::~Unk_main_vtable_005D8070() {
    sub_0028D284(&data_006126A8, this);
    if (m_8) {
        FreeHooked((Unk_HookedBlock *)m_8 - 1);
        m_8 = 0;
    }
}

void Unk_main_vtable_005D80B8::operator delete(void *p) { FreeHooked((Unk_HookedBlock *)p - 1); }

//! 0x00535F54 Unk_main_vtable_005D80B8D1Ev
Unk_main_vtable_005D80B8::~Unk_main_vtable_005D80B8() {
    sub_0028D284(&data_006126A8, this);
    if (m_8) {
        FreeHooked((Unk_HookedBlock *)m_8 - 1);
        m_8 = 0;
    }
}

void Unk_main_vtable_005D8100::operator delete(void *p) { FreeHooked((Unk_HookedBlock *)p - 1); }

//! 0x00536228 Unk_main_vtable_005D8100D1Ev
Unk_main_vtable_005D8100::~Unk_main_vtable_005D8100() {
    sub_0028D284(&data_006126A8, this);
    if (m_8) {
        FreeHooked((Unk_HookedBlock *)m_8 - 1);
        m_8 = 0;
    }
}

// vf2 (0x00535BAC / 0x00535E74 / 0x00536140, array new + fill loop) and the D0s (vtable store scheduled before the
// pool load) were not reproduced: count/i land in swapped registers (9 words off).
