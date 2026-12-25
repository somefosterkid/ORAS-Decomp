//@flags: fpreg
//! DllUSGymFighting:0x00000530 sub_DllUSGymFighting_00000530
#include "types.h"
#include <new>
#include "DllUSGymFighting/Unk_DllUSGymFighting_vtable_00001174.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_000001A8.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_000001B0.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_000001B8.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_000001C0.h"
extern "C" void sub_DllUSGymFighting_00000530(Unk_DllUSGymFighting_vtable_00001174 *self) {
    void *system;
    s32 i;
    s32 j;
    system = sub_DllUSGymFighting_000001A8(self->m_8)->m_34;
    i = 0;
    do {
        sub_DllUSGymFighting_000001B0(system, self->m_110[i]);
        if (self->m_110[i] != 0) {
            self->m_110[i]->vf1();
        }
        i += 1;
    } while (i < 9);
    j = 0;
    do {
        sub_DllUSGymFighting_000001B8(&self->m_14[j]);
        j += 1;
    } while (j < 9);
    if (self->m_c != 0) {
        operator delete(sub_DllUSGymFighting_000001C0(self->m_c));
    }
    self->m_c = 0;
}
