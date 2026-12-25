//@flags: fpreg
//! DllBattle:0x00068AA4 sub_DllBattle_00068AA4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_Flow00068AA4.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_000715CC.h"

extern "C" s32 sub_DllBattle_000004A8(u32 a0, s32 a1);
extern "C" u32 sub_DllBattle_00001550(u32 id);
extern "C" u32 sub_DllBattle_00001558(u32 id, u32 index, s32 *value);
extern "C" s32 sub_DllBattle_00024528(Unk_DllBattle_Flow00068AA4 *flow, Unk_DllBattle_PokeParam *a, Unk_DllBattle_PokeParam *b, u32 id);
extern "C" s32 sub_DllBattle_00065830(Unk_DllBattle_Flow00068AA4 *flow, u32 a1, Unk_DllBattle_PokeParam *a2, u8 a3, s32 a4, u32 a5, s32 a6, u32 a7, u32 a8, s32 a9, s32 a10, s32 a11);
extern "C" u32 sub_DllBattle_00070FD0(u32 *state);
extern "C" void sub_DllBattle_0007126C(u32 key, u32 value);
extern "C" s32 sub_DllBattle_00071668(s32 key);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_0007180C(int key, int value);

extern "C" s32 sub_DllBattle_00068AA4(Unk_DllBattle_Flow00068AA4 *flow, u16 *id, Unk_DllBattle_PokeParam *attacker, Unk_DllBattle_PokeParam *target, u32 arg4)
{
    s32 result = 0;
    u8 pos = attacker->m_19;
    
    u32 arg1_0 = *id;
    s32 flag = sub_DllBattle_000004A8(arg1_0, 0xd);
    if (flag == 0) {
        {
            s32 rc = sub_DllBattle_00024528(flow, attacker, target, *id);
            flag = rc;
        }
    }
    if (++flow->m_1084 == 0) {
        flow->m_1084 = 1;
    }
    u32 serial = flow->m_1084;
    u32 count = sub_DllBattle_00001550(*id);
    for (u32 i = 0; i < count; i++) {
        s32 value = 0;
        s32 hit = 0;
        u32 item = sub_DllBattle_00001558(*id, i, &value);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, attacker->m_19);
        sub_DllBattle_0007180C(4, target->m_19);
        sub_DllBattle_0007126C(0x20, item);
        sub_DllBattle_0007126C(0x21, value);
        sub_DllBattle_0007126C(0x36, 1);
        sub_DllBattle_000716F0(flow, 0x62);
        u8 type = sub_DllBattle_00071668(0x20);
        value = sub_DllBattle_00071668(0x21);
        u8 rate = sub_DllBattle_00071668(0x36);
        if (rate > 1) {
            value *= rate;
        }
        sub_DllBattle_000715CC();
        if (type != 8 && type != 0) {
            if (type != 10) {
                
                hit = sub_DllBattle_00065830(flow, pos, target, type, value, pos, 0, serial, arg4, 1, 0, flag != 0);
            } else {
                for (u32 k = 1; k < 6; k++) {
                    if (sub_DllBattle_00065830(flow, pos, target, k, value, pos, 0, serial, arg4, 1, 0, flag != 0) != 0) {
                        hit = 1;
                    }
                }
            }
            if (hit != 0) {
                u8 r_ = sub_DllBattle_00070FD0(&flow->m_437c);
                u32 state = r_;
                s32 amount = value;
                u8 item_id = *id;
                sub_DllBattle_000718D0();
                const s32 &k_2 = 3;
                sub_DllBattle_0007180C(k_2, r_);
                sub_DllBattle_0007180C(0x12, item_id);
                sub_DllBattle_0007180C(0x20, type);
                sub_DllBattle_0007180C(0x21, amount);
                sub_DllBattle_000716F0(flow, 0x67);
                sub_DllBattle_000715CC();
                result = 1;
            }
        }
    }
    return result;
}
