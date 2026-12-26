//@flags: fpreg
//! DllBattle:0x0002632C sub_DllBattle_0002632C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" s32 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(BtlServer *server, BtlPartyList *party, u8 id);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);

static __forceinline void PutWazaEffect(CmdPacketBuf *buf, s32 from, u8 to, u32 waza)
{
    sub_DllBattle_00071F78(buf, 0x37, from, to, waza, 0, 0);
}

// event 6: the handlers may stop the move and may change its target
static __forceinline s32 IsStopped(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u8 *target)
{
    s32 result;
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, poke);
    sub_DllBattle_00071748(0xd, *target);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(flow, 6);
    if (sub_DllBattle_00071668(0x53) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    *target = sub_DllBattle_00071668(0xd);
    sub_DllBattle_000715CC();
    return result;
}

// asks the handlers whether the move of the pokemon fails (event 6), and shows it (event 7)
extern "C" s32 sub_DllBattle_0002632C(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u32 waza, u8 target, u8 *shown)
{
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    Unk_DllBattle_Bits_00070FD0 *state_s = state;
    u32 saved = sub_DllBattle_00070FD0(state);
    s32 result = IsStopped(flow, poke, &target);
    *shown = 0;
    if (result != 0) {
        s32 place = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(flow->m_4, flow->m_8, poke->m_19);
        u32 bits = flow->m_state.m_raw;
        if ((bits & 0x40000000) && nw::ut::IsFlagBitOn<u32>(bits, 0x20000000, 0x1d)) {
            Unk_DllBattle_Bits_00070FD0 * state_in = state_s;
            PutWazaEffect(flow->m_cmd, place, target, waza);
            u32 inner = sub_DllBattle_00070FD0(state_in);
            sub_DllBattle_000718D0();
            BtlEventVar_SetPoke(3, poke);
            sub_DllBattle_000716F0(flow, 7);
            sub_DllBattle_000715CC();
            state_in->m_raw = inner;
            *shown = 1;
        } else {
            sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x4a, 0xffff0000);
        }
    }
    state_s->m_raw = saved;
    return result;
}
