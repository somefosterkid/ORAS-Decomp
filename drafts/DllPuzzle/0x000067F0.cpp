//@flags: fpregO2
//! DllPuzzle:0x000067F0 sub_DllPuzzle_000067F0
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! DllPuzzle:0x000067F0 sub_DllPuzzle_000067F0
extern int *data_006172DC;
extern "C" void sub_DllPuzzle_000067F0(u8 *param_1,int param_2,uint param_3)
{
    int h2 = param_2;
    h2 = h2;
    int rp19_0;
    int *piVar2;
    int iVar4;
    int iVar5;
    uint param_3_c78 = param_3;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x24))(*(int **)(param_1 + 0x44));
    piVar2 = nw::ut::CheckedCast(piVar2, &data_006172DC);
    u32 h0 = param_3_c78 & 0xf;
    iVar5 = *(int *)(*(int *)(piVar2[0x59] + h2 * 4) + 0x48);
    rp19_0 = iVar5 + 0x288;
    if (!(*(int *)(rp19_0) == 0)) {
        rp19_0 = rp19_0;
        int h3 = rp19_0;
        iVar4 = h3 + *(int *)(h3);
    } else {
        iVar4 = 0;
    }
    s32 h1 = 0;
    s32 h4 = iVar4 + 0x90;
    *(uint *)(h4) = *(uint *)(h4) & 0xfffffff0 | h0;
    *(undefined4 *)(iVar5 + 0x2c8) = h1;
    return;
}

