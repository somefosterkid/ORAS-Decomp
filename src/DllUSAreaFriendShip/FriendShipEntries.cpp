//@flags: fpreg
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C74.h"

void f_DllUSAreaFriendShip_00001DBC(Unk_DllUSAreaFriendShip_vtable_00004C74 *self);
void f_DllUSAreaFriendShip_00001CD0(Unk_DllUSAreaFriendShip_vtable_00004C74 *self);
void f_DllUSAreaFriendShip_000001D8(u32 a, u32 b);

//! DllUSAreaFriendShip:0x00000CC4 Unk_DllUSAreaFriendShip_vtable_00004C74::vf3
void Unk_DllUSAreaFriendShip_vtable_00004C74::vf3()
{
    if (m_20 != 0 && (m_20 & 1) != 0 && (m_20 & 4) == 0 && (m_20 & 2) != 0 && m_4 != 0) {
        f_DllUSAreaFriendShip_00001DBC(this);
        f_DllUSAreaFriendShip_00001CD0(this);
        for (s32 i = 0; i < m_1c->m_count; i++) {
            if (m_4[i].m_obj != 0 && m_4[i].m_obj->IsDone(0) != 0) {
                m_20 = (m_20 & ~2u) | 4;
                m_4[i].m_obj->Close(0);
                f_DllUSAreaFriendShip_000001D8(m_18, m_41);
            }
        }
    }
}
