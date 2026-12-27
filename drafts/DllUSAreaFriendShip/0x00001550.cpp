//@flags: fpreg
//! DllUSAreaFriendShip:0x00001550 sub_DllUSAreaFriendShip_00001550
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CFC.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC_C.h"
#include "proto/sub_0038B600.h"

extern "C" Unk_DllUSAreaFriendShip_Scene *sub_DllUSAreaFriendShip_00000248(Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *field);
extern "C" u32 sub_DllUSAreaFriendShip_00000198(u32 *rng, u32 max);

extern "C" void sub_DllUSAreaFriendShip_00001550(Unk_DllUSAreaFriendShip_vtable_00004CBC_C *self, Unk_Rec24_Group *list) {
    Unk_Rec24_Group *list_c3 = list;
    Unk_Rec24_Group *list_c2 = list_c3;
    Unk_Rec24_Group *list_c = list_c2;
    Unk_main_Heap *heap;
    if (self->m_34) {
        Unk_DllUSAreaFriendShip_vtable_00004CBC_C * self_in_2 = self;
        Unk_DllUSAreaFriendShip_Flags flags;
        {
            Unk_DllUSAreaFriendShip_vtable_00004CBC_C * self_in = self;
            flags = *self_in->m_30;
        }
        {
            Unk_DllUSAreaFriendShip_vtable_00004CBC_8 * *g_28 = &self_in_2->m_28;
            heap = (*g_28)->m_4;
            void *sys = sub_DllUSAreaFriendShip_00000248(self->m_28)->m_34;
            for (s32 i = 0; i < list_c->m_e; i++) {
                Unk_main_Heap * heap_in = heap;
                Unk_DllUSAreaFriendShip_vtable_00004C98 * h0_1 = self->m_0[i];
                if (h0_1 == 0 && (flags.m_0[i].m_0 >> 7)) {
                    Unk_DllUSAreaFriendShip_vtable_00004C98 *obj = 0;
                    if (list_c->m_0[i].m_8 == 0) {
                        obj = new (heap_in) Unk_DllUSAreaFriendShip_vtable_00004C74;
                    } else if (list_c->m_0[i].m_8 == 1) {
                        obj = new (heap_in) Unk_DllUSAreaFriendShip_vtable_00004CFC;
                    }
                    if (obj) {
                        Unk_DllUSAreaFriendShip_vtable_00004C98 * obj_in;
                        Unk_DllUSAreaFriendShip_vtable_00004CBC_C * h0_2 = self;
                        Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *field = h0_2->m_28;
                        obj->m_8 = field;
                        if (field) {
                            obj->m_18 = field->m_60->m_1c->m_18c;
                        }
                        obj->m_c = self->m_2c;
                        obj_in = obj;
                        obj_in->vf6(self->m_28->m_4, self->m_28->m_24, self->m_28->m_2c, &list_c->m_0[i], &flags.m_0[i]);
                        obj->Bind(sys);
                        obj->m_41 = i + 1;
                    }
                    self->m_0[i] = obj;
                }
            }
        }
    }
}
