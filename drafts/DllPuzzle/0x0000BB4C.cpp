//! DllPuzzle:0x0000BB4C sub_DllPuzzle_0000BB4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_000001A0(...);
extern "C" int sub_DllPuzzle_000001A8(...);
extern "C" int * sub_DllPuzzle_000001B0(...);
extern "C" int sub_DllPuzzle_000001C0(...);
extern "C" int sub_DllPuzzle_00000AD0(...);
extern undefined4 *data_DllPuzzle_0000003C;
extern int data_DllPuzzle_00013048;
extern u8 data_DllPuzzle_00013044[];
//! DllPuzzle:0x0000BB4C sub_DllPuzzle_0000BB4C
template <class P> static inline int ihvc_lPuzzle_0000BB4C_0x34_c(P p) { return (**(code **)(*p + 0x34))(p); }
extern "C" undefined4 sub_DllPuzzle_0000BB4C(s32 unused1, s32 unused, u8 *param_1)
{
    u8 * iVar7;
    undefined4 *puVar1;
    bool iVar2;
    u8 uVar6 = 0;
    do {
        iVar7 = param_1 + uVar6 * 0x10;
        if (*(int *)(iVar7 + 8) != 0) {
            sub_DllPuzzle_000001C0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28), *(int *)(iVar7 + 8));
        }
        u32 h4 = *(uint *)(data_DllPuzzle_00013044 + 4) & 1;
        undefined4 * h1 = (undefined4 *)(*(int *)(param_1 + 4) + 0xc);
        undefined4 uVar8 = *(undefined4 *)(iVar7 + 0xc);
        undefined4 uVar5 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
        undefined4 uVar9 = *h1;
        if (((h4) == 0) && (iVar2 = sub_DllPuzzle_000001A0(&data_DllPuzzle_00013048), puVar1 = data_DllPuzzle_0000003C, iVar2 != 0)) {
            *data_DllPuzzle_0000003C = 0;
            s32 h3 = (int)puVar1 + 0xe;
            *(undefined1 *)(puVar1 + 1) = 1;
            puVar1[2] = 0xffffffff;
            *(undefined1 *)(puVar1 + 3) = 0;
            *(undefined1 *)((int)puVar1 + 0xd) = 0;
            *(undefined1 *)(h3) = 0;
            *(undefined1 *)((int)puVar1 + 0xf) = 1;
            {
                undefined1 *at_5 = (undefined1 *)(puVar1 + 4);
                *at_5 = 0;
            }
            *(undefined1 *)((int)puVar1 + 0x11) = 1;
            puVar1[5] = 0;
            puVar1[6] = 0;
            puVar1[7] = 0;
            puVar1[8] = 0xffffffff;
            *(undefined1 *)(puVar1 + 9) = 0;
            puVar1[10] = 0;
            *(undefined1 *)(puVar1 + 0xb) = 0;
            puVar1[0xd] = 1;
            puVar1[0xc] = 0;
            *(undefined1 *)(puVar1 + 0xe) = 0;
            sub_DllPuzzle_000001A8(&data_DllPuzzle_00013048);
        }
        puVar1 = (undefined4 *)&data_DllPuzzle_0000003C;
        int h2 = (int)puVar1;
        *(undefined1 *)(h2 + 0x11) = 1;
        *(undefined1 *)(puVar1 + 3) = 1;
        int * piVar3 = (int *)sub_DllPuzzle_000001B0(0xc);
        undefined4 uVar4 = ihvc_lPuzzle_0000BB4C_0x34_c(piVar3);
        puVar1[7] = uVar4;
        uVar4 = ihvc_lPuzzle_0000BB4C_0x34_c(piVar3);
        undefined4 * h0 = (undefined4 *)(iVar7 + 8);
        puVar1[6] = uVar4;
        puVar1[8] = uVar6 + 10;
        {
            undefined4 ld0 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
            uVar5 = sub_DllPuzzle_00000AD0 (ld0,uVar8,uVar5,uVar9,puVar1);
        }
        uVar6 = uVar6 + 1;
        *h0 = uVar5;
    } while (uVar6 < 3);
    return 0;
}

