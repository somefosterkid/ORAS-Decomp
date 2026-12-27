//@flags: fpreg
//! DllBag:0x0000FAD8 sub_DllBag_0000FAD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBag_000001B0(int, u16);
extern "C" int sub_DllBag_000001E8(int, int, int, s32);
extern "C" int sub_DllBag_00000268(int, s32, int);
extern "C" int sub_DllBag_000002A0(int);
extern "C" int sub_DllBag_00000320(void);
extern "C" int sub_DllBag_000003A8(...);
extern "C" int sub_DllBag_000004F8(...);
extern "C" void sub_DllBag_0000A710(...);
extern "C" void sub_DllBag_0000C0A0(u8 *);
extern "C" void sub_DllBag_0000C104(u8 *, int);
extern "C" void sub_DllBag_0000C178(...);
extern "C" void sub_DllBag_0000CA88(u8 *);
void sub_DllBag_00000320(s32 a0);
s32 sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
static inline undefined4 Finish(u8 *arg0, u32 code, undefined4 next) {
    *(u32 *)(*(u8 **)(arg0 + 0x58) + 0x77c) = code;
    return next;
}
static undefined4 sub_DllBag_0000FAD8_body(u8 *param_1, s32 k0) {
    u8 *param_1_s = param_1;
    int iVar1;
    undefined4 uVar2;
    int *piVar3;
    int *piVar4;
    u16 uStack_20[2];
    piVar4 = (int *)(param_1 + 8);
    piVar3 = *(int **)(param_1 + 0x58);
    iVar1 = sub_DllBag_000004F8(piVar3[10]);
    if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x58);
        if (*(int *)(iVar1 + 0x28) != 0) {
            sub_DllBag_00000320(*(undefined4 *)(iVar1 + 0x28));
            _ZdlPv();
            *(undefined4 *)(iVar1 + 0x28) = k0;
        }
        sub_DllBag_0000A710(*piVar3,param_1 + 0x5c,3,*(u16 *)(piVar3 + 0x13),piVar3[0x14]);
        sub_DllBag_000003A8(*(undefined4 *)(*piVar4 + 0x30),*(u16 *)(piVar3 + 0x13),piVar3[0x14] & 0xffff, *(undefined4 *)(param_1 + 0x60));
        if (piVar3[0x14] == (uint)*(ushort *)((int)piVar3 + 0x4e)) {
            sub_DllBag_000001B0(*(undefined4 *)(*piVar4 + 0x34),*(u16 *)(piVar3 + 0x13));
            iVar1 = sub_DllBag_000002A0(*(undefined4 *)(*piVar4 + 0x34));
            if (iVar1 == 0) {
                {
                    undefined1 *at_1 = (undefined1 *)(*piVar3 + 0x69);
                    *at_1 = k0;
                }
            }
            sub_DllBag_0000C104(param_1,*(undefined4 *)(param_1 + 0x3c));
            sub_DllBag_0000CA88(param_1);
            sub_DllBag_0000C0A0(param_1);
        } else {
            uStack_20[0] = *(u16 *)(piVar3 + 0x13);
            uStack_20[1] = *(ushort *)((int)piVar3 + 0x4e) - piVar3[0x14];
            sub_DllBag_0000C178(*piVar3,piVar3[4],uStack_20,param_1 + 0x5c, *(u16 *)((u8 *)piVar4 + 0x30) != 0,1);
        }
        sub_DllBag_000001E8(*(undefined4 *)(*piVar3 + 8),2,3,0);
        sub_DllBag_00000268(((int)0x60024),0,0xffffffff,0);
        *(undefined4 *)(param_1_s + 0x44) = 0x19;
        return Finish(param_1_s, 0x60000, 3);
    }
    if (iVar1 == 1) {
        iVar1 = *(int *)(param_1_s + 0x58);
        if (*(int *)(iVar1 + 0x28) != 0) {
            sub_DllBag_00000320(*(undefined4 *)(iVar1 + 0x28));
            _ZdlPv();
            *(undefined4 *)(iVar1 + 0x28) = k0;
        }
        uVar2 = 0x19;
    } else {
        uVar2 = 0x18;
    }
    return uVar2;
}

extern "C" undefined4 sub_DllBag_0000FAD8(u8 *param_1) {
    return sub_DllBag_0000FAD8_body(param_1, 0);
}

