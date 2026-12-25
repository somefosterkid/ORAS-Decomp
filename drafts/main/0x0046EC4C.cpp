//@flags: noai
//! 0x0046EC4C sub_main_0046EC4C
#include "types.h"
#include "Unk_ActorState.h"
// kept for its caller
extern u8 data_0058870C[];
extern "C" s32 sub_main_001E8334(s32 id) {
    if (id < 5) {
        for (s32 i = 0; i < 0x18; i++) {
            if (data_0058870C[i] == id) {
                return i;
            }
        }
    }
    return 0;
}
extern "C" s32 sub_main_0013E984(void *);
extern "C" s32 sub_main_0013EA4C(void *);
extern "C" s32 sub_main_001532D8(void *);
extern "C" s32 sub_main_00153310(void *);
extern "C" void sub_main_003B4458(void *, u32);
extern "C" void *sub_main_003B63DC(Unk_ActorHandle *, u32);
extern "C" s32 sub_main_004D3024(void *, s32);

static __forceinline void Piece1(void *poke) { if ( sub_main_004D3024 ( poke , 2 ) == 0 && sub_main_00153310 ( poke ) == 0x1EC && sub_main_001532D8 ( poke ) == 1 ) { sub_main_003B4458 ( poke , 0 ) ; } }
extern "C" void sub_main_0046EC4C(Unk_ActorHandle *list, void *time, u32 minutes) {
    Unk_ActorHandle * list_l = list;
    u32 minutes_l = minutes;
    u32 m = minutes_l;
    void *t = time;
    Unk_ActorHandle *l = list_l;
    s32 hour = sub_main_0013E984(t);
    if (m <= 0x5A0) {
        s32 night = sub_main_001E8334(3);
        s32 morning = sub_main_001E8334(0);
        if ((hour >= morning ? night > hour : hour > morning) && (sub_main_0013EA4C(t) + hour * 0x3C - m) / 60U >= (u32)morning) {
            return;
        }
    }
    s32 count = l->GetMemberCount();
    for (s32 i = 0; i < count; i++) {
        void *poke = sub_main_003B63DC(l, i);
        Piece1(poke);
    }
}
