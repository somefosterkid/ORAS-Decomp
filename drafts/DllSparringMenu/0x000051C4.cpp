//! DllSparringMenu:0x000051C4 sub_DllSparringMenu_000051C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllSparringMenu_000001B8(...);
extern "C" int sub_DllSparringMenu_000002B0(u32 size, void* heap, s32);
extern "C" int sub_DllSparringMenu_00000380(int *, int, int);
extern "C" int sub_DllSparringMenu_000004F0(int *, int, int);
extern "C" undefined4 sub_DllSparringMenu_00000580(...);
extern "C" int *sub_DllSparringMenu_00000588(int, u8 *, int, int, int, int, int);
extern "C" int sub_DllSparringMenu_00000590(int *, int *);
extern "C" int sub_DllSparringMenu_00000598(int *, int, int, int);
extern int data_000062B8;
extern int data_00006B1C;
extern "C" void sub_DllSparringMenu_000051C4(undefined4 *param_1,u8 *param_2,int param_3)
{
    u8 *param_2_c = param_2;
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int iVar5;
    int *piVar6;
    uint uVar7;
    undefined4 uVar8;
    iVar2 = sub_DllSparringMenu_000002B0(0x90,*(void **)(param_2_c + 4), param_3);
    iVar1 = data_000062B8;
    int iVar1_in = iVar1;
    if (iVar2 == 0) {
        piVar6 = (int *)0x0;
    } else {
        uVar8 = *param_1;
        undefined4 * param_1_in = param_1;
        uVar3 = sub_DllSparringMenu_00000580(param_1_in[1]);
        uVar4 = sub_DllSparringMenu_000001B8(param_1[1],1);
        piVar6 = (int *)sub_DllSparringMenu_00000588(iVar2,param_2_c,uVar8,uVar3,uVar4,iVar1_in,3);
        iVar2 = data_00006B1C;
        iVar5 = data_00006B1C + 0x4c;
        piVar6[0x22] = 0;
        *piVar6 = iVar2;
        piVar6[0x1d] = iVar5;
        piVar6[0x21] = iVar2 + 0x24;
        piVar6[0x23] = 0;
        sub_DllSparringMenu_00000590(piVar6,piVar6 + 0x21);
        sub_DllSparringMenu_00000598(piVar6,1,0x20,0);
        uVar3 = 0x60001U;
        sub_DllSparringMenu_00000380(piVar6,0x10,0x60001U);
        sub_DllSparringMenu_00000380(piVar6,0x11,uVar3);
    }
    ((int * *)param_1)[3] = piVar6;
    if (param_3 == 1) {
        uVar7 = 0;
        do {
            sub_DllSparringMenu_000004F0(piVar6,*(undefined1 *)(iVar1_in + uVar7 * 8),0);
            uVar7 = uVar7 + 1;
        } while (uVar7 < 3);
    }
    return;
}

