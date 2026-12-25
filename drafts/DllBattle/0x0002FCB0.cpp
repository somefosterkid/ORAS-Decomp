//! DllBattle:0x0002FCB0 sub_DllBattle_0002FCB0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0002E830.h"
extern "C" void sub_DllBattle_0006D88C(Unk_DllBattle_0002E830_Flow *, Unk_DllBattle_0002E830_Request0 *);
extern "C" Unk_DllBattle_0002E830_Request0 *sub_DllBattle_0006FCCC(void *, s32, u32);
extern "C" s32 sub_DllBattle_000B6000(u32, s32, s32);
static __forceinline void Fill(Unk_DllBattle_0002E830_Request0 *req, u32 side) { req->m_str.Setup(1, 0x8E); req->m_str.AddArg(side); }
extern "C" s32 sub_DllBattle_0002FCB0(s32 unused, Unk_DllBattle_0002E830_Flow *flow, Unk_DllBattle_0002E830_Poke *poke) {
    u32 side = poke->m_id >= 0xC;
    s32 ret = sub_DllBattle_000B6000(side, 3, 0x2A);
    if (ret) {
        s32 num = 3;
        Unk_DllBattle_0002E830_Request0 *req = sub_DllBattle_0006FCCC(flow->m_437c, num, 0x1F);
        Fill(req, side);
        sub_DllBattle_0006D88C(flow, req);
        ret = 1;
        }
    return ret;
}
