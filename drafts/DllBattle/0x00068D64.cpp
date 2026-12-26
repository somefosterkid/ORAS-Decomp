//@flags: fpreg
//! DllBattle:0x00068D64 sub_DllBattle_00068D64
#include "types.h"
// BtlEventVar.h calls sub_DllBattle_000003B8 from CmdPacketBuf_PushByte without declaring it, so declare it first
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
#include "DllBattle/BtlEventVar.h"
#include "Unk_Rec4_DllBattle_00026760.h"
#include "DllBattle/Unk_DllBattle_00068D64.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_flow_0002442C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002729C_A3.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_main_vtable_005E1930.h"
#include "Unk_Rec4_DllBattle_00069860.h"

extern "C" void sub_DllBattle_0001F0C4(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, u32 move, BtlFlowRule *rule, u32 b);
extern "C" s32 sub_DllBattle_00026760(BtlServerFlow *flow, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set, Unk_Rec4_DllBattle_00026760 *rec);
extern "C" s32 sub_DllBattle_00026CB0(BtlServerFlow *flow, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set, u32 a, Unk_Rec4_DllBattle_00026760 *rec, u32 b);
extern "C" void sub_DllBattle_000259E4(BtlServerFlow *flow, Unk_DllBattle_PokeParam *attacker, u32 move, s32 damage);
extern "C" void sub_DllBattle_0002469C(BtlServerFlow *flow, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlWork1260 *w, s32 damage, u32 b);
extern "C" void sub_DllBattle_00069860(BtlServerFlow *flow, u32 move, Unk_DllBattle_BtlHitFlags *f, Unk_Rec4_DllBattle_00026760 *rec, u32 mode);
extern "C" void sub_DllBattle_0006F4C8(BtlPokeSet *set, Unk_DllBattle_PokeParam *poke);
extern "C" void sub_DllBattle_0006F5B4(BtlWork1260 *w);
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static void sub_DllBattle_00068D64_body(BtlServerFlow *flow, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set, u32 a, u32 b, s32 k0) {
    Unk_main_vtable_005DF560 *flow_t = (Unk_main_vtable_005DF560 *)flow;
    Unk_DllBattle_PokeParam *poke;
    u8 temp_r1;
    u8 *temp_r0_8;
    Unk_DllBattle_Waza_00068D64 *waza_t = (Unk_DllBattle_Waza_00068D64 *)waza;
    u32 damage = k0;
    flow->m_4677 = 0;
    Unk_Rec4_DllBattle_00026760 rec;
    rec.m_0 = -1;
    rec.m_2 = -1;
    {
        Unk_DllBattle_StateScope_00068D64 scope(flow);
        BtlEventVar_SetPoke(3, attacker);
        sub_DllBattle_0007180C(0x12, waza_t->m_0);
        sub_DllBattle_0007180C(0x16, waza_t->m_6);
        sub_DllBattle_000716F0(flow, 0x8A);
        sub_DllBattle_000715CC();
    }
    sub_DllBattle_0006F5B4(flow->m_1260);
    sub_DllBattle_0001F0C4(flow, attacker, waza[0], flow->m_db8, b);
    Unk_DllBattle_Bits_00070FD0 *ps = &flow->m_state;
    set->rewind();
    BtlPokeSet *set_in = set;
    while ((poke = set_in->next()) != 0) {
        sub_DllBattle_000718D0();
        BtlEventVar_SetPoke(3, attacker);
        BtlEventVar_SetPoke(4, poke);
        sub_DllBattle_0007180C(0x16, waza_t->m_6);
        sub_DllBattle_00071748(0x53, 0);
        BtlServerFlow *arg1_0 = flow;
        sub_DllBattle_000716F0(arg1_0, 0x35);
        if (sub_DllBattle_00071668(0x53) != 0) {
            sub_DllBattle_000715CC();
            flow->m_db4->m_5 |= 1;
            u32 state = sub_DllBattle_00070FD0(ps);
            sub_DllBattle_000718D0();
            BtlEventVar_SetPoke(3, attacker);
            BtlEventVar_SetPoke(4, poke);
            BtlServerFlow *arg2_0 = flow;
            sub_DllBattle_000716F0(arg2_0, 0x36);
            sub_DllBattle_000715CC();
            ps->m_raw = state;
            sub_DllBattle_0006F4C8(set_in, poke);
        } else {
            sub_DllBattle_000715CC();
        }
    }
    if (set->m_count != 0) {
        if ((((BtlFlowRule *) (flow->m_db8))->m_3 != 0 || ((BtlFlowRule *) (flow->m_db8))->m_0 > 1) && set->m_6f == 1) {
            damage = sub_DllBattle_00026760(flow, waza, attacker, set, &rec);
        } else {
            damage = sub_DllBattle_00026CB0(flow, waza, attacker, set, a, &rec, b);
            CmdPacketBuf *cmd = flow->m_cmd;
            sub_DllBattle_000677E0(cmd, 0x70);
            CmdPacketBuf_PushByte(cmd, 1);
            CmdPacketBuf_PushByte(cmd, 0);
        }
        sub_DllBattle_000259E4(flow, attacker, waza[0], damage);
    }
    sub_DllBattle_0002469C(flow, waza, attacker, flow->m_1260, damage, b);
    if ((u16)rec.m_2 != 0xFFFF) {
        temp_r0_8 = M2C_FIELD(flow_t, u8 **, 0xDB4);
        temp_r1 = M2C_FIELD(temp_r0_8, u8 *, 5);
        if (!(temp_r1 & 1)) {
            flow->m_db4->m_5 |= 3;
        }
        sub_DllBattle_00069860(flow, waza[0], flow->m_db4, &rec, 1);
    }
}

extern "C" void sub_DllBattle_00068D64(BtlServerFlow *flow, u16 *waza, Unk_DllBattle_PokeParam *attacker, BtlPokeSet *set, u32 a, u32 b) {
    sub_DllBattle_00068D64_body(flow, waza, attacker, set, a, b, 0);
}
