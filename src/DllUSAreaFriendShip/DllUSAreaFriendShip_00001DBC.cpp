//@flags: fpreg
//! DllUSAreaFriendShip:0x00001DBC sub_DllUSAreaFriendShip_00001DBC
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_000020B8.h"
#include "DllUSAreaFriendShip/sub_DllUSAreaFriendShip_000001F8.h"
#include "DllUSAreaFriendShip/sub_DllUSAreaFriendShip_00000288.h"
#include "DllUSAreaFriendShip/sub_DllUSAreaFriendShip_00000290.h"

extern "C" void sub_DllUSAreaFriendShip_00001DBC(Unk_FriendShip20B8_Self *self)
{
    if (!sub_DllUSAreaFriendShip_000001F8(self->m_18, self->m_41)) {
        for (s32 i = 0; i < self->m_1c->m_4; i++) {
            if (self->m_4[i].m_0 != 0) {
                for (u32 j = 0; j < self->m_4[i].m_34; j++) {
                    s32 se = self->m_1c->m_10[i].m_c[j].m_8;
                    if (se != -1) {
                        sub_DllUSAreaFriendShip_00000288(se, 0, -1, 0);
                    }
                }
            }
        }
        sub_DllUSAreaFriendShip_00000290(self->m_18, self->m_41, self->m_1c->m_a, 0);
    }
}
