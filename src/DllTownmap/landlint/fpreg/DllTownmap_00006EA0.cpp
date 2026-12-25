//@flags: fpreg
//! DllTownmap:0x00006EA0 sub_DllTownmap_00006EA0
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "main/Unk_Table3C.h"
#include "proto/sub_DllTownmap_000003B8.h"
#include "DllTownmap/sub_DllTownmap_000003B0.h"
#include "DllTownmap/sub_DllTownmap_00000648.h"
#include "DllTownmap/sub_DllTownmap_00000258.h"

extern "C" u32 sub_DllTownmap_00006EA0(Unk_DllTownmap_vtable_0000F1A4 *self) {
    bool found;
    s32 id;
    Unk_Table3C_Rec *rec;
    u32 j;
    Unk_DllTownmap_Part0000B484 *list;
    s32 i = 0;
    if ((s32)sub_DllTownmap_000003B0(self->m_list94) > 0) {
        do {
            rec = sub_DllTownmap_000003B8(self->m_list94, i);
            if (sub_DllTownmap_00000648(self->m_list94, rec) != 0) {
                list = self->m_b8;
                id = sub_DllTownmap_00000258(self->m_list94, rec->m_0);
                found = false;
                for (j = 0; j < list->m_6f0; j++) {
                    if (list->m_rows[j].m_id == id) {
                        if (list->m_rows[j].m_c == 1) {
                            return 1;
                        }
                        found = true;
                    }
                }
                if (found) {
                    return 1;
                }
            }
            i++;
        } while ((s32)sub_DllTownmap_000003B0(self->m_list94) > i);
    }
    return 0;
}
