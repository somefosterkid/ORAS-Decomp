#include "types.h"
#include "Unk_main_vtable_005DCFC0.h"
extern "C" void sub_main_00344898(Unk_main_vtable_005DCFC0 *self);
extern "C" s32 sub_main_0045C024();
//! 0x00344760 sub_main_00344760
extern "C" s32 sub_main_00344760(Unk_main_vtable_005DCFC0 *self, s32 command)
{
    switch (command) {
    case 8:
        if (self->m_84) {
            self->m_84->vf0();
        }
        break;
    case 7:
        if (self->m_84) {
            self->m_84->vf1();
        }
        break;
    case 0xC:
    case 0x17:
    case 0x25:
    case 0x44:
        break;
    case 0xE:
        {
            u8 on = self->m_91 == 0;
            if (!on || !sub_main_0045C024()) {
                self->m_91 = on;
                sub_main_00344898(self);
            }
            if (self->m_84) {
                self->m_84->vf2(on);
            }
        }
        break;
    default:
        return 1;
    }
    return 0;
}
