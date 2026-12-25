//! DllHologramMail:0x000019AC sub_DllHologramMail_000019AC
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000ED78.h"
extern "C" void sub_DllHologramMail_00000278(Unk_DllHologramMail_vtable_0000ED78_Poly *, s32);
extern "C" void sub_DllHologramMail_000019AC(Unk_DllHologramMail_vtable_0000ED78 *self, s32 value)
{
    if (self->m_20 != 0) {
        sub_DllHologramMail_00000278(self->m_20, value);
    }
    switch (self->m_2a) {
    case 0: {
        Unk_DllHologramMail_ED78Item *item = self->m_4c;
        if (item != 0 && item->m_1c != 0) {
            item->m_1c->vf4(item->m_18);
        }
        break;
    }
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5: {
        Unk_DllHologramMail_ED78Main *main = self->m_5c;
        if (main != 0 && main->m_8328 != 0) {
            main->m_8328->vf4(main->m_8324);
        }
        break;
    }
    }
}
