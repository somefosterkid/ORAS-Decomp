//@flags: fpreg
//! 0x003F5484 sub_main_003F5484
#include "types.h"
#include "Unk_main_slots003F4FDC.h"
#include <new>

extern "C" Unk_main_slots003F4FDC *sub_main_003F5484(Unk_main_slots003F4FDC *self) {
    for (u32 i = 0; i < self->m_c; i++) {
        Unk_main_slot003F4FDC *slot = &self->m_8[i];
        if (slot->m_10 != 0) {
            if (self->m_10 != 0) {
                self->m_10->vf1(slot);
            }
            operator delete(slot->m_10);
            slot->m_10 = 0;
            slot->m_14 = 0;
            slot->m_18 = 0;
            slot->m_1c = 0;
            slot->m_20 = 0;
            slot->m_24 = 0;
        }
    }
    if (self->m_8 != 0) {
        operator delete(self->m_8);
        self->m_8 = 0;
    }
    self->m_c = 0;
    return self;
}
