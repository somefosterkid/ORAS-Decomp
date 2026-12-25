//@flags: fpreg
//! DllUSGymElec:0x00000C18 sub_DllUSGymElec_00000C18
#include "types.h"
#include <new>
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001AC.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001B4.h"
#include "DllUSGymElec/sub_DllUSGymElec_000001BC.h"
extern "C" void sub_DllUSGymElec_00000C18(Unk_DllUSGymElec_vtable_00005198 *self) {
    s32 var_r4;
    s32 var_r4_2;
    Unk_Pokecen_Object *temp_r0_2;
    sub_DllUSGymElec_000001AC(0xA013D, 0);
    var_r4 = 0;
    do {
        Unk_DllUSGymElec_Part *temp_r0 = self->m_18.m_part[var_r4];
        if (temp_r0 != 0) {
            temp_r0->vf1();
        }
        self->m_18.m_part[var_r4] = 0;
        var_r4 += 1;
    } while (var_r4 < 0x28);
    var_r4_2 = 0;
    do {
        sub_DllUSGymElec_000001B4(&self->m_b8[var_r4_2]);
        sub_DllUSGymElec_000001B4(&self->m_10c[var_r4_2]);
        sub_DllUSGymElec_000001B4(&self->m_160[var_r4_2]);
        sub_DllUSGymElec_000001B4(&self->m_1b4[var_r4_2]);
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    temp_r0_2 = self->m_c;
    if (temp_r0_2 != 0) {
        operator delete(sub_DllUSGymElec_000001BC(temp_r0_2));
    }
    self->m_c = 0;
}
