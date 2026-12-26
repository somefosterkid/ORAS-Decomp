//@flags: fpreg
//! DllBattle:0x000814F4 sub_DllBattle_000814F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" void sub_DllBattle_00034F4C(int param_1, u32 *param_2, u32 *param_3, u32 param_4, f32 param_5, s32 param_6);
extern "C" void sub_DllBattle_000626B4(...);
extern "C" undefined4 sub_DllBattle_0007466C(...);
//! DllBattle:0x000814F4 sub_DllBattle_000814F4
extern "C" void sub_DllBattle_000814F4(undefined4 param_1, int *param_2, s32 *param_3)
{
    u32 twinVec[2];
    s32 iStack_30;
    u32 auStack_2c[3];
    u32 auStack_20[3];
    s32 iStack_14;
    undefined4 uVar2;
    s32 iVar1;
    s32 hi = param_3[2];
    s32 lo = param_3[1];
    {
        int * param_2_c = param_2;
        iVar1 = hi - lo;
        sub_DllBattle_00000578(param_1,&iStack_30,1);
        sub_DllBattle_00000578(param_1,&twinVec[0],1);
        sub_DllBattle_00000578(param_1,&iStack_14,1);
        sub_DllBattle_00000578(param_1,&twinVec[1],1);
        if (iStack_14 != 0) {
            uVar2 = sub_DllBattle_0007466C(param_2_c,twinVec[1],0, 0);
            if (!((**(code **)(*param_2_c + 0x11c))(param_2_c,uVar2))) {
                iStack_30 = -iStack_30;
            }
        }
        { s32 arg1_3 = 0; sub_DllBattle_000626B4(param_2_c, auStack_2c, auStack_20, arg1_3); }
        // the multiplier lives in the game's literal pool; degrees-to-radians is the best guess
        sub_DllBattle_00034F4C(param_2_c[0x65],auStack_2c,auStack_20,twinVec[0],(f32)iStack_30 * 0.017453292f,iVar1);
    }
    return;
}
