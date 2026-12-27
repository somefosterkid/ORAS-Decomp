//! DllSkyTrip:0x000060B0 sub_DllSkyTrip_000060B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSkyTrip_00000428(int);
extern "C" int sub_DllSkyTrip_00000430(int, int);
extern "C" void sub_DllSkyTrip_00002134(int);
extern "C" void sub_DllSkyTrip_00008930(int);
//! DllSkyTrip:0x000060B0 sub_DllSkyTrip_000060B0
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
extern "C" void sub_DllSkyTrip_000060B0(int param_1)
{
    int iVar1;
    uint uVar2;
    int iVar3;
    bool bVar4;
    iVar1 = *(int *)(param_1 + 0xb0);
    if (iVar1 != 0) {
        int arg1_0 = iVar1;
        sub_DllSkyTrip_00008930(iVar1);
        _ZdlPv(arg1_0);
        *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 != 0) {
        sub_DllSkyTrip_00002134(iVar1);
        _ZdlPv(iVar1);
        *(undefined4 *)(param_1 + 0xac) = 0;
    }
    uVar2 = 0;
    do {
        uint uVar2_t85 = uVar2;
        iVar1 = param_1 + uVar2_t85 * 4;
        if (*(int *)(iVar1 + 0xd8) != 0) {
            sub_DllSkyTrip_00000428(*(undefined4 *)(param_1 + 0xd4));
            if (*(int **)(iVar1 + 0xd8) != (int *)0x0) {
                ihvc_4(*(int **)(iVar1 + 0xd8));
                *(undefined4 *)(iVar1 + 0xd8) = 0;
            }
        }
        if (*(int **)(iVar1 + 0x11c) != (int *)0x0) {
            ihvc_4(*(int **)(iVar1 + 0x11c));
            *(undefined4 *)(iVar1 + 0x11c) = 0;
        }
        uVar2 = uVar2 + 1;
    } while (uVar2 < 8);
    uVar2 = 0;
    do {
        iVar1 = param_1 + uVar2 * 4;
        if (*(int *)(iVar1 + 0xf8) != 0) {
            sub_DllSkyTrip_00000428(*(undefined4 *)(param_1 + 0xd4));
            if (*(int **)(iVar1 + 0xf8) != (int *)0x0) {
                ihvc_4(*(int **)(iVar1 + 0xf8));
                *(undefined4 *)(iVar1 + 0xf8) = 0;
            }
        }
        uVar2 = uVar2 + 1;
    } while (uVar2 < 8);
    iVar1 = 0;
    if (*(int **)(param_1 + 0x118) != (int *)0x0) {
        iVar1 = ihvc_4(*(int **)(param_1 + 0x118));
        *(undefined4 *)(param_1 + 0x118) = 0;
    }
    iVar3 = *(int *)(param_1 + 0xb4);
    bVar4 = *(int *)(iVar3 + 0x14) != 0;
    if (bVar4) {
        iVar1 = *(int *)(iVar3 + 0x28);
    }
    if (bVar4 && iVar1 != 0) {
        sub_DllSkyTrip_00000430(iVar1, *(int *)(iVar3 + 0x14));
    }
    *(undefined4 *)(iVar3 + 0x28) = 0;
    if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
        ihvc_4(*(int **)(param_1 + 0xb4));
        *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    if (*(int **)(param_1 + 0xd4) != (int *)0x0) {
        ihvc_4(*(int **)(param_1 + 0xd4));
        *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    return;
}

