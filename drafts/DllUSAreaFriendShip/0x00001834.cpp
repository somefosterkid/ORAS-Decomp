//@flags: fpreg
//! DllUSAreaFriendShip:0x00001834 sub_DllUSAreaFriendShip_00001834
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CFC.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC_C.h"
#include "proto/sub_0038B600.h"

extern "C" Unk_DllUSAreaFriendShip_Scene *sub_DllUSAreaFriendShip_00000248(Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *field);
extern "C" u32 sub_DllUSAreaFriendShip_00000198(u32 *rng, u32 max);

extern "C" void sub_DllUSAreaFriendShip_00001834(Unk_DllUSAreaFriendShip_vtable_00004CBC_C * self, Unk_Rec24_Group * list) {
    if (list->m_e < 10) {
        Unk_DllUSAreaFriendShip_Flags flags;
        Unk_DllUSAreaFriendShip_vtable_00004CBC_8 * h3 = self->m_28;
        flags = *self->m_30;
        Unk_main_Heap *heap = self->m_28->m_4;
        void *sys = sub_DllUSAreaFriendShip_00000248(h3)->m_34;
        for (s32 i = 0; i < list->m_e; i++) {
            Unk_DllUSAreaFriendShip_vtable_00004CBC_8 * h0_1 = self->m_28;
            Unk_DllUSAreaFriendShip_vtable_00004C98 * * h4 = self->m_0;
            if (h4[i] == 0 && (list->m_0[i].m_20 == 100 || sub_DllUSAreaFriendShip_00000198(&self->m_38, 100) <= list->m_0[i].m_20)) {
                Unk_DllUSAreaFriendShip_vtable_00004C98 *obj = 0;
                if (list->m_0[i].m_8 == 0) {
                    obj = new (heap) Unk_DllUSAreaFriendShip_vtable_00004C74;
                } else if (list->m_0[i].m_8 == 1) {
                    obj = new (heap) Unk_DllUSAreaFriendShip_vtable_00004CFC;
                }
                if (obj) {
                    Unk_DllUSAreaFriendShip_vtable_00004C98 * obj_c = obj;
                    Unk_DllUSAreaFriendShip_Flag * h0_0 = flags.m_0;
                    Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *field = self->m_28;
                    obj->m_8 = field;
                    Unk_DllUSAreaFriendShip_vtable_00004C98 * h2 = obj;
                    if (field) {
                        Unk_DllUSAreaFriendShip_vtable_00004C98 * h5 = h2;
                        h5->m_18 = field->m_60->m_1c->m_18c;
                    }
                    obj_c->m_c = (u8)self->m_2c;
                    Unk_main_Heap * h0 = (h0_1)->m_4;
                    Unk_DllUSAreaFriendShip_vtable_00004CBC_8 * v_28 = self->m_28;
                    obj_c->vf2(h0, h0_1->m_24, h0_1->m_2c, &list->m_0[i]);
                    obj_c->GetFlags(&h0_0[i]);
                    obj_c->Bind(sys);
                    obj_c->m_41 = i + 1;
                }
                Unk_DllUSAreaFriendShip_vtable_00004C98 * * h1 = self->m_0;
                h1[i] = obj;
            }
        }
    }
}
