//@flags: fpreg
//! DllBattle:0x000CDAE8 sub_DllBattle_000CDAE8
#include "types.h"
#include "DllBattle/Btl_CmdKind35.h"
#include "DllBattle/Unk_BtlMonCtx.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_PokeParam;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0004EAB4(Unk_DllBattle_PokeParam *);
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

static inline void SendEvent(u8 *who, s8 side) {
    if (sub_DllBattle_0004EAB4(sub_DllBattle_00058C4C(who, side)) != 0) {
        Btl_CmdKind35 *temp_r0 = (Btl_CmdKind35 *)sub_DllBattle_0006FCC0(who, 0x35, side);
        temp_r0->m_4 = side;
        sub_DllBattle_00051210(&temp_r0->m_8, 2, 0x1DE);
        sub_DllBattle_000511D8(&temp_r0->m_8, side);
        sub_DllBattle_0006D88C(who, (u8 *)temp_r0);
    }
}

extern "C" void sub_DllBattle_000CDAE8(Btl_Rec38 *arg0, u8 *arg1, s8 arg2) {
    if ((sub_DllBattle_00071668(0x10) != arg0->GetM38()) && (sub_DllBattle_00071668(2) == arg2)) {
        SendEvent(arg1, arg2);
    }
}
