//! DllUSAreaFriendShip:0x00001188 sub_DllUSAreaFriendShip_00001188
#include "types.h"
#include "DllUSAreaFriendShip/sub_DllUSAreaFriendShip_00000208.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC_C.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004CBC_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



struct Unk_Rec24_Group;
extern "C" void sub_DllUSAreaFriendShip_00001550(Unk_DllUSAreaFriendShip_vtable_00004CBC_C *, Unk_Rec24_Group *);
extern "C" void sub_DllUSAreaFriendShip_00001834(Unk_DllUSAreaFriendShip_vtable_00004CBC_C *, Unk_Rec24_Group *);



extern "C" void sub_DllUSAreaFriendShip_00001188(Unk_DllUSAreaFriendShip_vtable_00004CBC *arg0) {
    Unk_DllUSAreaFriendShip_vtable_00004CBC_8 *temp_r0;

    if (arg0->m_c != 0) {
        temp_r0 = arg0->m_8;
        sub_DllUSAreaFriendShip_00000208(arg0->m_14, 0, temp_r0->m_2c, -1, temp_r0->m_24);
        Unk_DllUSAreaFriendShip_vtable_00004CBC_C *c = arg0->m_c;
        if (c->m_34 != 0) {
            sub_DllUSAreaFriendShip_00001550(c, static_cast<Unk_Rec24_Group *>(arg0->m_10));
            return;
        }
        sub_DllUSAreaFriendShip_00001834(c, static_cast<Unk_Rec24_Group *>(arg0->m_10));
    }
}
