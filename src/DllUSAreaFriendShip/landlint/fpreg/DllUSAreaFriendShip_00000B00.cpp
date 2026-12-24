//@flags: fpreg
//! DllUSAreaFriendShip:0x00000B00 sub_DllUSAreaFriendShip_00000B00
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_PaneEntry.h"

extern "C" s32 sub_DllUSAreaFriendShip_000001D0(s32 a, s32 b, f32 c);

static __forceinline Unk_DllUSAreaFriendShip_PaneEntry *Entries(Unk_DllUSAreaFriendShip_vtable_00004C74 *self) {
    return static_cast<Unk_DllUSAreaFriendShip_PaneEntry *>(static_cast<void *>(self->m_4));
}

extern "C" void sub_DllUSAreaFriendShip_00000B00(Unk_DllUSAreaFriendShip_vtable_00004C74 *self, u32 a1) {
    u32 a1_c = a1;
    if (self->m_20 != 0 && (self->m_20 & 1) != 0 && (self->m_20 & 4) == 0 && (self->m_20 & 2) == 0 && self->m_4 != 0) {
        Unk_DllUSAreaFriendShip_ListEx *info = static_cast<Unk_DllUSAreaFriendShip_ListEx *>(self->m_1c);
        if (info != 0 && info->m_10 != 0) {
            for (s32 i = 0; i < self->m_1c->m_count; i++) {
                if (Entries(self)[i].m_obj != 0 && static_cast<Unk_DllUSAreaFriendShip_ListEx *>(self->m_1c)->m_10[i].m_4 > a1_c) {
                    s32 kind = sub_DllUSAreaFriendShip_000001D0(0, 1, 100.0f);
                    if (kind != 3 && kind != 4 && kind != 9) {
                        Entries(self)[i].m_obj->vf66(self->m_14, Entries(self)[i].m_4[a1_c], 0, 0, -2, 0);
                    } else {
                        Entries(self)[i].m_obj->vf66(self->m_14, Entries(self)[i].m_10[a1_c], 0, 0, -2, 0);
                    }
                    Entries(self)[i].m_obj->vf51(0, 0.0f);
                    Entries(self)[i].m_obj->vf53(0, 1.0f);
                    Entries(self)[i].m_obj->vf64(0, 0);
                    Entries(self)[i].m_obj->Close(1);
                }
            }
        }
        self->m_20 = (self->m_20 & ~4u) | 2;
    }
}
