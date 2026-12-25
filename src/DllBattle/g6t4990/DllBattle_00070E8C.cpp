//@flags: fpreg
//! DllBattle:0x00070E8C sub_DllBattle_00070E8C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlDamageApply.h"
#include "DllBattle/sub_DllBattle_000B5124.h"
#include "DllBattle/sub_DllBattle_000B51CC.h"

extern "C" void sub_DllBattle_00070E8C(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u8 arg2, s32 arg3) {
    Unk_DllBattle_Bits_00070FD0 *state = &flow->m_state;
    Unk_DllBattle_Bits_00070FD0 *kept = state;
    u8 id = poke->m_19;
    u16 old = poke->m_12;
    u32 saved = sub_DllBattle_00070FD0(state);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_0007180C(0x2E, arg2);
    sub_DllBattle_000716F0(flow, 0xA8);
    sub_DllBattle_000715CC();
    kept->m_raw = saved;
    if (arg2 == 0) {
        u8 *flags = &poke->m_169[1];
        *flags |= 0x80;
        CmdPacketBuf *cmd = flow->m_cmd;
        sub_DllBattle_00071F78(cmd, 0x1B, poke->m_19, 0xF);
    }
    sub_DllBattle_000B51CC(poke);
    sub_DllBattle_00071F78(flow->m_cmd, 0x21, id, arg2);
    poke->m_12 = arg2;
    if (arg2 != 0) {
        sub_DllBattle_000B5124(poke);
    }
    u32 again = sub_DllBattle_00070FD0(kept);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_000716F0(flow, 0xA9);
    sub_DllBattle_000715CC();
    kept->m_raw = again;
    if (arg3 != 0) {
        poke->m_14 = old;
        poke->m_12 = 0;
        sub_DllBattle_00071F78(flow->m_cmd, 0x19, id, old);
        u8 *bits = &poke->m_166[1];
        *bits |= 1;
        CmdPacketBuf *cmd = flow->m_cmd;
        sub_DllBattle_00071F78(cmd, 0x1D, poke->m_19, 8);
    }
}
