//! DllTownmap:0x0000973C sub_DllTownmap_0000973C
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllTownmap/TownmapMenu.h"
#include "proto/sub_DllTownmap_00000358.h"
#include "proto/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_00000280.h"
#include "DllTownmap/sub_DllTownmap_00000380.h"
#include "DllTownmap/sub_DllTownmap_00000680.h"
#include "DllTownmap/sub_DllTownmap_00000218.h"
#include "DllTownmap/sub_DllTownmap_00000800.h"
#include "DllTownmap/sub_DllTownmap_00000270.h"

static __forceinline Vec3Ret GetPos(Unk_DllTownmap_vtable_0000F4B4 *self) {
    return sub_DllTownmap_00000280(self, 0, 0);
}

extern "C" void sub_DllTownmap_0000973C(Unk_DllTownmap_vtable_0000F4B4 *self) {
    switch (self->m_f0.m_2) {
    default:
        sub_DllTownmap_00000210(0, 0, 0);
    case 0:
        sub_DllTownmap_00000380(sub_DllTownmap_000003F0(self, 0), 1.0f);
        break;
    case 1:
        sub_DllTownmap_00000380(sub_DllTownmap_000003F0(self, 0), 2.0f);
        break;
    }
    sub_DllTownmap_00000358(self->m_5c, 0, 0, 1, 1);
    sub_DllTownmap_00000278(self->m_5c, 0, 0xB, 0);
    if (sub_DllTownmap_00000680(&(*sub_DllTownmap_00000218()->m_1c.m_00)->m_129a0) == 0) {
        sub_DllTownmap_00000278(self->m_5c, 0, 0xE, 1);
        sub_DllTownmap_00000278(self->m_5c, 0, 0x268, 0);
    } else {
        sub_DllTownmap_00000278(self->m_5c, 0, 0xE, 0);
        sub_DllTownmap_00000278(self->m_5c, 0, 0x268, 1);
    }
    sub_DllTownmap_00000800(self, 0, 0x1E, 2);
    sub_DllTownmap_00000278(self->m_5c, 0, 0x1D, 0);
    Vec3 cursor;
    cursor.Set(0.0f, 0.0f, 0.0f);
    sub_DllTownmap_00000270(self, 0, 0x10, &cursor);
    static_cast<Vec3 &>(self->m_9c) = cursor;
    static_cast<Vec3 &>(self->m_84) = GetPos(self);
}
