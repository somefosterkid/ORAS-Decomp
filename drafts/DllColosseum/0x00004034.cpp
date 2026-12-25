//@flags: fpreg
//! DllColosseum:0x00004034 sub_DllColosseum_00004034
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllColosseum_00000268(Unk_DllColosseum_vtable_000069C4 *);
extern "C" undefined4 sub_DllColosseum_000003D8(Unk_DllColosseum_vtable_000069C4 *, int);
extern "C" int sub_DllColosseum_000004B8(int, int, int, int, int, int);
extern "C" int sub_DllColosseum_000004C0(int, int, u8 *, int);
extern u32 data_DllColosseum_0000638C[4];
extern s32 *data_DllColosseum_000085E0[4];
extern "C" u8 data_DllColosseum_000063AC[];
extern "C" void sub_DllColosseum_00004034(Unk_DllColosseum_vtable_000069C4 *param_1)
{
    undefined4 uVar1;
    int iVar3;
    undefined4 uVar4;
    uint uVar5;
    s32 *iVar6;
    s32 *q;
    uint uVar7;
    int uVar8;
    undefined4 uVar9;
    uVar1 = sub_DllColosseum_000003D8(param_1,0);
    sub_DllColosseum_000004B8(uVar1,3,0x12,3,0x19f,0xffff);
    uVar1 = sub_DllColosseum_000003D8(param_1,2);
    uVar9 = 0x16a;
    uVar8 = 0;
    do {
        uVar5 = 0;
        iVar6 = data_DllColosseum_000085E0[(u8)uVar8];
        uVar7 = data_DllColosseum_0000638C[(u8)uVar8];
        s32 * iVar6_in = iVar6;
        while (uVar5 < uVar7) {
            iVar3 = iVar6_in[uVar5 * 7];
            if (iVar3 != 0 && iVar3 != 0x152 && iVar3 != 0x150 && iVar3 != 0x154 && iVar3 != 0x156) {
                uVar4 = 0x16b;
            } else {
                uVar4 = uVar9;
            }
            q = iVar6_in + uVar5 * 7;
            sub_DllColosseum_000004B8(uVar1,q[4],3,1,uVar4,iVar3);
            sub_DllColosseum_000004B8(uVar1,q[3],1,1,uVar4,iVar3);
            sub_DllColosseum_000004B8(uVar1,q[2],4,1,uVar4,iVar3);
            sub_DllColosseum_000004B8(uVar1,q[5],0,1,uVar4,iVar3);
            sub_DllColosseum_000004B8(uVar1,q[6],2,1,uVar4,iVar3);
            uVar5 = uVar5 + 1;
        }
        uVar8 = uVar8 + 1;
    } while (uVar8 <= 3);
    uVar1 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_000004C0(uVar1,3,data_DllColosseum_000063AC,10);
    return;
}
