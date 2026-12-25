//@flags: fpreg
//! DllBattle:0x00065B34 sub_DllBattle_00065B34
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/BtlSortList.h"
#include "proto/sub_DllBattle_00072018.h"

extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *buf, u32 cmd, ...);
extern "C" u8 sub_DllBattle_0007A85C(Unk_DllBattle_PokeParam *poke);

static inline Unk_DllBattle_PokeParam *GetPoke(BtlSortList *list, u32 i)
{
    if (i < list->m_6e) {
        return (Unk_DllBattle_PokeParam *)list->m_mon[i];
    }
    return 0;
}

static inline bool BtlEvent_CheckUse(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, BtlSortList *list, u16 *arg, u8 *pos, bool *flag)
{
    u32 n = list->m_6e;
    sub_DllBattle_000718D0();
    BtlEventVar_SetPoke(3, poke);
    sub_DllBattle_0007180C(5, n);
    if (n != 0) {
        for (u32 i = 0; i < n; i++) {
            sub_DllBattle_0007180C((u8)(i + 6), GetPoke(list, i)->m_19);
        }
    } else {
        sub_DllBattle_0007180C(6, 0x1F);
    }
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_00071748(0x50, 0);
    sub_DllBattle_0007126C(0x40, arg);
    sub_DllBattle_000716F0(flow, 0xA0);
    *pos = sub_DllBattle_00071668(0x53) ? sub_DllBattle_00071668(6) : 0x1F;
    *flag = sub_DllBattle_00071668(0x50) != 0;
    bool fail = sub_DllBattle_00071668(0x42) != 0;
    sub_DllBattle_000715CC();
    return !fail;
}

static __forceinline void PushId(BtlServerFlow *flow, u32 cmd, u8 id, int arg)
{
    CmdPacketBuf *buf = flow->m_cmd;
    sub_DllBattle_00071F78(buf, cmd, id, arg);
}

static __forceinline void PushPoke(BtlServerFlow *flow, u32 cmd, const Unk_DllBattle_PokeParam *poke, int arg)
{
    CmdPacketBuf *buf = flow->m_cmd;
    sub_DllBattle_00071F78(buf, cmd, poke->m_19, arg);
}

extern "C" s32 sub_DllBattle_00065B34(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, int arg2, BtlSortList *list, u16 *arg4)
{
    bool flag = false;
    u8 pos = 0x1F;
    u32 state = sub_DllBattle_00070FD0(&flow->m_state);
    Unk_DllBattle_Bits_00070FD0 *st = &flow->m_state;
    bool result = BtlEvent_CheckUse(flow, poke, list, arg4, &pos, &flag);
    if (result) {
        u32 id = flow->m_108b;
        if (list->m_6e != 0) {
            Unk_DllBattle_PokeParam *mon = GetPoke(list, 0);
            if (mon == 0) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            id = sub_DllBattle_00072018(&flow->m_120c, mon->m_19);
        }
        u32 waza = *arg4;
        CmdPacketBuf *buf = flow->m_cmd;
        sub_DllBattle_00071F78(buf, 0x37, arg2, id, waza, 0, 0);
    }
    st->m_raw = state;
    Unk_DllBattle_Bits_00070FD0 *st_s = st;
    if (result) {
        u32 state2 = sub_DllBattle_00070FD0(st_s);
        sub_DllBattle_000718D0();
        BtlEventVar_SetPoke(3, poke);
        sub_DllBattle_000716F0(flow, 0xA1);
        sub_DllBattle_000715CC();
        st_s->m_raw = state2;
        if (sub_DllBattle_0007A85C(poke) != 0x12) {
            PushPoke(flow, 0x38, poke, 1);
        }
        if (pos != 0x1F) {
            sub_DllBattle_00071F78(flow->m_cmd, 0x38, pos, 1);
        }
    } else if (!flag) {
        sub_DllBattle_0007132C(flow->m_cmd, 0x69, 0x4A, 0xFFFF0000);
    }
    return result;
}
