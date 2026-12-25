//! DllUSAreaFriendShip:0x00001E98 sub_DllUSAreaFriendShip_00001E98
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

extern "C" void *sub_DllUSAreaFriendShip_00000228(int, void *);
extern "C" void *sub_DllUSAreaFriendShip_00000298(void *);
extern "C" void *sub_DllUSAreaFriendShip_000002A0(void *);

extern "C" void *sub_DllUSAreaFriendShip_00001E98(Unk_main_vtable_005E1930 *self, s32 arg1, s32 arg2, Unk_main_vtable_005E1930 *arg3) {
    void *p = 0;
    switch (arg1) {
    case 0:
        p = sub_DllUSAreaFriendShip_00000228(0x10, self->m_8->m_childHeap);
        if (p != 0) {
            return sub_DllUSAreaFriendShip_000002A0(p);
        }
        break;
    case 1:
        p = sub_DllUSAreaFriendShip_00000228(0x1C, self->m_8->m_childHeap);
        if (p != 0) {
            return sub_DllUSAreaFriendShip_00000298(p);
        }
        break;
    case 2:
        p = sub_DllUSAreaFriendShip_00000228(0x1C, self->m_8->m_childHeap);
        if (p != 0) {
            return sub_DllUSAreaFriendShip_00000298(p);
        }
        break;
    }
    return p;
}
