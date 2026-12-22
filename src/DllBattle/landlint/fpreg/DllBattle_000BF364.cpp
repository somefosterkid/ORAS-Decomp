//@flags: fpreg
//! DllBattle:0x000BF364 sub_DllBattle_000BF364
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" s32 sub_DllBattle_00051210(u32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_000511D8(u32 a0, s32 a1);

extern "C" void sub_DllBattle_000BF364(Btl_Rec38 *arg0, s32 arg1, s32 arg2) {
    s32 msg;
    u32 obj;
    u32 who;

    if ((sub_DllBattle_00071668(3) == arg2) && (sub_DllBattle_00071668(0x1E) == 8)) {
        obj = sub_DllBattle_00071668(0x40);
        who = (u8)sub_DllBattle_00071668(4);
        switch (arg0->GetM38()) {
        case 0xFA: msg = 0x33B; break;
        case 0x14: msg = 0x326; break;
        case 0x23: msg = 0x32D; break;
        case 0x53: msg = 0x33E; break;
        case 0x80: msg = 0x334; break;
        case 0x148: msg = 0x344; break;
        case 0x1CF: msg = 0x341; break;
        case 0x263: msg = 0x4D2; break;
        default: return;
        }
        sub_DllBattle_00051210(obj, 2, msg);
        sub_DllBattle_000511D8(obj, who);
        sub_DllBattle_000511D8(obj, arg2);
    }
}
