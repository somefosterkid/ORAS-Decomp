//@flags: fpreg
#include "types.h"
#include "DllBattle/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00063DCC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" u32 sub_DllBattle_0007AB48(void* a0, s32 a1);
extern "C" void sub_DllBattle_0005063C(void* a0);

//! DllBattle:0x000C0C84 sub_DllBattle_000C0C84
void sub_DllBattle_000C0C84(void* arg0, void* arg1, u32 arg2, u32* arg3) {
    if (sub_DllBattle_0007AB48(arg1, sub_DllBattle_0007A770(arg2)) > 1) {
        if (sub_DllBattle_00071668(3) == arg2) {
            u32 v = sub_DllBattle_00071668(6) & 0xff;
            Unk_DllBattle_Ret00058C4C* r = sub_DllBattle_00058C4C(arg1, v);
            if (sub_DllBattle_00063DCC(r) == 0 && sub_DllBattle_00050754(r, 1) == 0) {
                u8* p = sub_DllBattle_0006FCC0(arg1, 3, arg2);
                sub_DllBattle_00051210(p + 4, 2, 0x41A);
                sub_DllBattle_000511D8(p + 4, arg2);
                sub_DllBattle_000511D8(p + 4, v);
                sub_DllBattle_0006D88C(arg1, p);
                *arg3 = v;
                sub_DllBattle_0005063C(arg0);
            }
        }
    }
}
