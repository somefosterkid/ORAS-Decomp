//@flags: fpreg
//! DllBag:0x0000CC90 sub_DllBag_0000CC90
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_00000180(...);
extern "C" undefined4 sub_DllBag_00000300(...);
extern "C" int sub_DllBag_00000540(...);
extern "C" int sub_DllBag_00000718(...);
extern "C" undefined4 sub_DllBag_000008B0(...);
extern "C" int * sub_DllBag_000008B8(...);
extern "C" int sub_DllBag_000008C0(...);
extern u8 data_00015400[];
extern u8 data_DllBag_00015400[];

struct BagWords5 { u32 w[5]; };

//! DllBag:0x0000CC90 sub_DllBag_0000CC90
extern "C" void sub_DllBag_0000CC90(u8 *param_1,int param_2,u8 *param_3)
{
    u8 *uVar1;
    int param_2_l = param_2;
    int iVar2;
    undefined4 uVar3;
    int *piVar4;
    u8 * param_1_l = param_1;
    BagWords5 tbl;
    uVar1 = data_00015400;
    u8 * param_3_l = param_3;
    if (param_2_l == 5) {
        sub_DllBag_00000540(*(undefined4 *)(param_1_l + 8),0,uVar1,0x91,param_3_l);
        return;
    }
    tbl = *reinterpret_cast<const BagWords5 *>(data_DllBag_00015400 + 0x314);
    iVar2 = sub_DllBag_00000180(0x28,*(undefined4 *)(param_3_l + 4),1);
    if (iVar2 == 0) {
        piVar4 = (int *)0x0;
    } else {
        uVar3 = sub_DllBag_000008B0(8);
        u8 * h1 = param_3_l + 4;
        int * h2 = (int *)sub_DllBag_000008B8(iVar2,uVar3,0xa3,*(undefined4 *)(h1),0,5);
        piVar4 = h2;
    }
    u8 * h0 = param_1_l;
    uVar3 = sub_DllBag_00000300(*(undefined4 *)(h0 + 8),0);
    sub_DllBag_000008C0(piVar4,tbl.w[param_2_l],uVar3);
    if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
    }
    sub_DllBag_00000718(*(undefined4 *)(param_1_l + 8),0,uVar1,uVar3);
    return;
}
