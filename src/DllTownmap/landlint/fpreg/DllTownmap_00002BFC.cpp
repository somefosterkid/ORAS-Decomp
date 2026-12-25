//@flags: fpreg
//! DllTownmap:0x00002BFC sub_DllTownmap_00002BFC
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/TownmapButtonCalls.h"

static __forceinline s32 IsPartSelected(Unk_DllTownmap_vtable_0000F1A4 *self) {
    switch (self->m_cc) {
    case 2:
        return self->m_c0->m_7c;
    case 3:
        return self->m_b4->m_ac;
    case 4:
        return self->m_bc->m_b4;
    case 5:
        return self->m_b8->m_ac;
    }
    return 0;
}

static __forceinline bool FindSpot(Unk_DllTownmap_vtable_0000F1A4 *self, s32 *index, s32 *spot) {
    switch (self->m_cc) {
    case 0:
        sub_DllTownmap_00000210(0, 0, 0);
        return false;
    case 1:
        *spot = self->m_resa4->m_ec;
        if (*spot == -1) {
            return false;
        }
        return sub_DllTownmap_000001C0(self->m_list94, *spot, index);
    default:
        if (!sub_DllTownmap_00000260(self->m_list94, sub_DllTownmap_000078E0(self), spot)) {
            return false;
        }
        return sub_DllTownmap_00000488(self->m_list94, *spot, index);
    }
}

extern "C" bool sub_DllTownmap_00002BFC(Unk_DllTownmap_vtable_0000F1A4 *self, s32 button) {
    switch (button) {
    case 0xE:
    case 0xF:
        sub_DllTownmap_00006A9C(self->m_resa4);
        return false;
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
        sub_DllTownmap_0000661C(self, button);
        return false;
    case 0:
        if (self->m_sink9c) {
            self->m_sink9c->vf1();
        }
        return false;
    case 1:
        switch (self->m_cc) {
        case 0:
            if (self->m_sink9c) {
                self->m_sink9c->vf2();
            }
            return false;
        default:
            if (IsPartSelected(self)) {
                sub_DllTownmap_00006B20(self);
            } else {
                sub_DllTownmap_0000661C(self, button);
            }
            return false;
        }
    case 0x24:
        switch (self->m_dc) {
        case 1:
            if (sub_DllTownmap_000064CC(self, self->m_resa4->m_ec)) {
                sub_DllTownmap_0000622C(self);
            }
            break;
        case 0: {
            s32 index;
            s32 spot;
            if (FindSpot(self, &index, &spot)) {
                sub_DllTownmap_000001F8(self->m_a0, 0);
                sub_DllTownmap_000060E4(self, 0);
                sub_DllTownmap_00005FC4(self, spot, index);
                self->m_c4->m_7c = 1;
            } else {
                sub_DllTownmap_00000210(0, 0, 0);
            }
            break;
        }
        }
        return false;
    }
    return true;
}
