//@flags: fpreg
//! DllField:0x00099D74 sub_DllField_00099D74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000EB8(...);
extern "C" int sub_DllField_00001998(...);
extern "C" int sub_DllField_000029F8(...);
extern "C" int sub_DllField_00003050(...);
extern "C" int sub_DllField_00004230(...);
extern "C" int sub_DllField_000048F8(...);
extern "C" int sub_DllField_00004910(...);
extern "C" int sub_DllField_00004930(...);
extern "C" int sub_DllField_00004938(...);
extern "C" int sub_DllField_00004940(...);
extern "C" int sub_DllField_00004948(...);
extern "C" int sub_DllField_00004950(...);
extern "C" int sub_DllField_00004958(...);
extern "C" void sub_DllField_0007B044(...);
static __forceinline undefined4 Item(undefined4 *p, u8 i) { return ((undefined4 *)p[0x5a])[i]; }
static __forceinline void Drop(undefined4 *p, u8 i, const undefined4 &zero) {
 if (p[i + 0x5e] != 0) { undefined4 * p_in = p;
sub_DllField_00000EB8(p_in[0x1f], p_in[i + 0x57]); p_in[i + 0x5e] = zero; } 
}
extern "C" undefined4 sub_DllField_00099D74(undefined4 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    uint uVar3;
    uint uVar4;
    iVar1 = param_1[0x17];
    *(undefined1 *)(param_1 + 0x14) = 0xc;
    undefined4 * h0 = param_1;
    if (iVar1 == 0) {
        uVar4 = 0;
        undefined4 zero = 0;
        do {
            iVar1 = sub_DllField_00004910(param_1[0x1e], Item(param_1, uVar4));
            if (iVar1 == 0) {
                return 0;
            }
            uVar4 = uVar4 + 1;
        } while (uVar4 < 3);
        {
            int rc = sub_DllField_00004930();
            iVar1 = rc;
        }
        if (iVar1 == 0) {
            return 0;
        }
        iVar1 = sub_DllField_00004910(param_1[0x1e],param_1[99]);
        if (iVar1 == 0) {
            return 0;
        }
        int h1 = sub_DllField_00004940(*(undefined4 *)(*(int *)(param_1[0xb] + 0x1c) + 0x24));
        iVar1 = h1;
        if (iVar1 == 0) {
            return 0;
        }
        iVar1 = sub_DllField_000029F8(param_1[0x1e],0xbe);
        if (iVar1 != 0) {
            sub_DllField_00001998(param_1[0x1e],0xbe);
        }
        iVar1 = sub_DllField_000029F8(param_1[0x1e],0x10c);
        if (iVar1 != 0) {
            sub_DllField_00001998(param_1[0x1e],0x10c);
        }
        iVar1 = sub_DllField_00004950(*param_1);
        if ((iVar1 != 0) && (iVar1 = sub_DllField_00003050(*param_1), iVar1 == 0)) {
            sub_DllField_00004230(*param_1);
            sub_DllField_00004938(*param_1,param_1 + 0x65,param_1[0xb]);
        }
        if (param_1[0x13] != 0) {
            sub_DllField_000048F8(*param_1);
            param_1[0x13] = zero;
        }
        sub_DllField_00004958(*param_1);
        uVar4 = 0;
        do {
            Drop(param_1, uVar4, zero);
            uVar4 = uVar4 + 1;
        } while (uVar4 < 3);
        uVar2 = *(undefined4 *)(*(int *)(param_1[0xb] + 0x1c) + 0x24);
        iVar1 = sub_DllField_00004940(uVar2);
        if (iVar1 == 0) {
            sub_DllField_00004948(uVar2);
        }
        uVar2 = 1;
        h0[0x17] = uVar2;
    } else {
        if (iVar1 != 1) {
            if (iVar1 != 2) {
                return 0;
            }
            return 1;
        }
        uVar2 = 2;
        sub_DllField_0007B044(param_1);
        param_1[0x17] = uVar2;
    }
    return 0;
}

