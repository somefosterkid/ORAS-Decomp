//! DllTownmap:0x00001C10 sub_DllTownmap_00001C10
//@flags: fpreg
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "main/Unk_Table3C.h"
#include "DllTownmap/sub_DllTownmap_000003B0.h"
#include "proto/sub_DllTownmap_000003B8.h"
#include "DllTownmap/sub_DllTownmap_000002C0.h"
#include "DllTownmap/sub_DllTownmap_00000278.h"

extern "C" void sub_DllTownmap_00001C10(Unk_DllTownmap_vtable_0000F1A4 *self) {
    s32 i = 0;
    Unk_DllTownmap_vtable_0000F4B4 *map = self->m_resa4;
    if (0 < (s32)sub_DllTownmap_000003B0(map->m_7c)) {
        do {
            Unk_Table3C_Rec *rec = sub_DllTownmap_000003B8(map->m_7c, i);
            if (rec->m_6 != 0) {
                if (sub_DllTownmap_000002C0(map->m_7c, rec->m_4) != 0) {
                    sub_DllTownmap_00000278(map->m_5c, 0, rec->m_6, 1);
                } else {
                    sub_DllTownmap_00000278(map->m_5c, 0, rec->m_6, 0);
                }
            }
            i = i + 1;
        } while ((s32)sub_DllTownmap_000003B0(map->m_7c) > i);
    }
    if (!self->m_a8) {
        Unk_DllTownmap_Part0000BFC0 *c0 = self->m_c0;
        c0->m_d0 = self->m_d4;
        Unk_DllTownmap_TableB *b4 = self->m_b4;
        b4->m_a4 = self->m_d4;
        self->m_bc->m_a4 = self->m_d4;
        self->m_b8->m_a4 = self->m_d4;
    }
}
