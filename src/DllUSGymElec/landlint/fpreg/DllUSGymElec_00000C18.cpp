//@flags: fpreg
//! DllUSGymElec:0x00000C18 sub_DllUSGymElec_00000C18
#include "types.h"
#include <new>
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001AC.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001B4.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001BC.h"
extern "C" void sub_DllUSGymElec_00000C18(Unk_DllUSGymElec_vtable_00005198 *self) {
    s32 index;
    s32 index2;
    sub_DllUSGymElec_000001AC(0xA013D, 0);
    index = 0;
    do {
        if (self->m_18.m_part[index] != 0) {
            self->m_18.m_part[index]->vf1();
        }
        self->m_18.m_part[index] = 0;
        index += 1;
    } while (index < 0x28);
    index2 = 0;
    do {
        sub_DllUSGymElec_000001B4(&self->m_b8[index2]);
        sub_DllUSGymElec_000001B4(&self->m_10c[index2]);
        sub_DllUSGymElec_000001B4(&self->m_160[index2]);
        sub_DllUSGymElec_000001B4(&self->m_1b4[index2]);
        index2 += 1;
    } while (index2 < 3);
    if (self->m_c != 0) {
        operator delete(sub_DllUSGymElec_000001BC(self->m_c));
    }
    self->m_c = 0;
}
