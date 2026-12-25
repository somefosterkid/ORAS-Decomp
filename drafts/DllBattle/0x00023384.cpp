//! DllBattle:0x00023384 sub_DllBattle_00023384
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Actor_00023384.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0007180C.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" s32 sub_DllBattle_0007969C(Unk_DllBattle_BtlMainRef *main, void *arg, u8 id);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" s32 sub_DllBattle_00065B34(Unk_DllBattle_BtlSetup *flow, Unk_DllBattle_Actor_00023384 *actor, s32 target, Unk_DllBattle_ActorList_00023384 *list, u16 *item);
extern "C" void sub_DllBattle_0006AE5C(Unk_DllBattle_BtlSetup *flow, Unk_DllBattle_Actor_00023384 *actor, u32 kind, u32 param);
extern "C" void sub_DllBattle_0006E310(Unk_DllBattle_BtlSetup *flow, Unk_DllBattle_Actor_00023384 *actor);

static __forceinline void Piece1(u32 count, Unk_DllBattle_ActorList_00023384 *list_in2, s32 val1) { for ( u32 i = val1 ; i < count ; i ++ ) { Unk_DllBattle_ActorList_00023384 * list_in1 = list_in2 ; sub_DllBattle_0007180C ( ( u8 ) ( i + 6 ) , list_in1 -> Get ( i ) -> m_19 ) ; } }
static __forceinline void Part1(u8 *unk_0_1) { unk_0_1 [ 4 ] = 1 ; }
extern "C" u32 sub_DllBattle_00023384(Unk_DllBattle_BtlSetup *flow, Unk_DllBattle_Actor_00023384 *actor, Unk_DllBattle_ActorList_00023384 *list, u16 *itemPtr)
{
    u32 *flags = &flow->m_437c;
    int kHeld0 = 0;
    Unk_DllBattle_ActorList_00023384 *list_in2 = list;
    if (!(actor->m_84 & 7)) {
        s32 target = sub_DllBattle_0007969C(flow->m_4, flow->m_8, actor->m_19);
        u16 item = *itemPtr;
        Unk_DllBattle_Actor_00023384 *first = list->Get(kHeld0);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, actor->m_19);
        sub_DllBattle_0007180C(4, first ? first->m_19 : 0x1f);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(flow, 0x9e);
        if (sub_DllBattle_00071668(0x42)) {
            sub_DllBattle_000715CC();
            sub_DllBattle_0007132C(flow->m_c, 0x69, 0x4a, 0xffff0000);
            return 1;
        }
        sub_DllBattle_000715CC();
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, actor->m_19);
        sub_DllBattle_0007180C(0x12, item);
        sub_DllBattle_00071748(0x53, 0);
        sub_DllBattle_000716F0(flow, 0x9f);
        if (sub_DllBattle_00071668(0x53)) {
            sub_DllBattle_000715CC();
            if (!sub_DllBattle_00065B34(flow, actor, target, list_in2, itemPtr)) {
                return 1;
            }
            u32 saved = sub_DllBattle_00070FD0(reinterpret_cast<Unk_DllBattle_Bits_00070FD0 *>(flags));
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3, actor->m_19);
            sub_DllBattle_000716F0(flow, 0xa2);
            sub_DllBattle_000715CC();
            *flags = saved;
        } else {
            sub_DllBattle_000715CC();
            u16 * arg1_4 = itemPtr;
            if (sub_DllBattle_00065B34(flow, actor, target, list_in2, arg1_4)) {
                u16 item_in1 = item;
                sub_DllBattle_0006AE5C(flow, actor, 0x1a, (item_in1 << 9) | 0x12);
            }
            return 2;
        }
    }
    Part1(flow->m_db4->unk_0);
    u32 saved = sub_DllBattle_00070FD0(reinterpret_cast<Unk_DllBattle_Bits_00070FD0 *>(flags));
    u32 count = list_in2->m_6e;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, actor->m_19);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_0007180C(5, count);
    Piece1(count, list_in2, 0);
    sub_DllBattle_000716F0(flow, 0xa3);
    bool declined;
    if (!((u8)sub_DllBattle_00071668(0x42))) {
        sub_DllBattle_000716F0(flow, 0xa4);
        sub_DllBattle_000715CC();
        declined = true;
    } else {
        sub_DllBattle_000715CC();
        declined = false;
    }
    *flags = saved;
    actor->m_167 |= 8;
    Unk_DllBattle_BtlSetup * arg2_0 = flow;
    sub_DllBattle_0006E310(arg2_0, actor);
    if (declined) {
        return 4;
    }
    return 3;
}
