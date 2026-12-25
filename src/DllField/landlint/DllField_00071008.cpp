//! DllField:0x00071008 sub_DllField_00071008
#include "types.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/sub_DllField_00092970.h"
static inline void SetBusy(Unk_DllField_Zone7 *z, bool v) { if (v) z->m_state.m_38ee = 1; else z->m_state.m_38ed = 1; }
extern "C" void sub_DllField_00071008(Unk_DllField_Host7 *host, bool on)
{
    Unk_DllField_Holder7 *h = host->m_24;
    if (h == 0) {
        return;
    }
    h->m_31 = !on;
    if (!on) {
        Unk_DllField_Fld7 *fld = h->m_04;
        const bool yes = true;
        bool y2 = yes;
        for (u32 i = 0; i < 3; i++) {
            Unk_DllField_Zone7 *z = fld->m_zones[i];
            if (z != 0) {
                SetBusy(z, y2);
            }
        }
        h->m_32 = 0;
    } else if (h->m_04 != 0) {
        sub_DllField_00092970(h->m_04);
    }
}
