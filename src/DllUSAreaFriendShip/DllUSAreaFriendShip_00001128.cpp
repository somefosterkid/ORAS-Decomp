//! DllUSAreaFriendShip:0x00001128 sub_DllUSAreaFriendShip_00001128
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC_C.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C98.h"

static __forceinline void Call(Unk_DllUSAreaFriendShip_vtable_00004CBC_C *t, s32 id, u32 a3, u32 a4)
{
    for (s32 i = 0; i < 10; i++) {
        Unk_DllUSAreaFriendShip_vtable_00004C98 *c = t->m_0[i];
        if (c && static_cast<s8>(c->m_42) == id) {
            c->vf5(a3, a4);
            return;
        }
    }
}
extern "C" void sub_DllUSAreaFriendShip_00001128(Unk_DllUSAreaFriendShip_vtable_00004CBC *self, s32 id, u32 a3, u32 a4)
{
    if (self->m_c) {
        Unk_DllUSAreaFriendShip_vtable_00004CBC_C *t = self->m_c;
        Call(t, id, a3, a4);
    }
}
