//@flags: fpreg
//! DllField:0x0008B968 sub_DllField_0008B968
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000B40(...);
extern "C" uint sub_DllField_00001000(int);
extern "C" undefined4 sub_DllField_00002480(...);
extern "C" int sub_DllField_00002520(int, int);
extern "C" int sub_DllField_00004630(int, int);
extern "C" uint sub_DllField_00004638(int);
extern "C" uint sub_DllField_00004640(int);
extern "C" int sub_DllField_00004648(int, uint);
extern "C" int sub_DllField_00004650(int, int);
extern "C" int sub_DllField_00004658(void);
extern "C" uint sub_DllField_00004660(...);
extern "C" undefined4 sub_DllField_00004668(...);
static __forceinline u32 SatAdd(u32 a, u32 b) {
    u64 sum = (u64)a + b;
    return sum > 0xffffffffULL ? 0xffffffffu : (u32)sum;
}
extern "C" uint sub_DllField_0008B968(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)
{
    undefined4 uVar1;
    undefined4 uVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    uint uVar6;
    int iVar7;
    uVar1 = sub_DllField_00000B40(param_2);
    uVar2 = sub_DllField_00002480(param_2);
    uVar3 = sub_DllField_00001000(param_2);
    uVar3 = uVar3 & 0xff;
    sub_DllField_00004630(uVar1,uVar2);
    uVar4 = sub_DllField_00004638(100);
    uVar5 = sub_DllField_00004640(param_2);
    uVar6 = uVar4;
    uVar5 = SatAdd(uVar5, param_3);
    if (!(uVar5 > uVar6)) {
        uVar6 = uVar5;
    }
    sub_DllField_00004648(param_2,uVar6);
    uVar4 = sub_DllField_00001000(param_2);
    uVar4 = uVar4 & 0xff;
    if (param_4 == 0) {
        uVar4 = uVar4 - uVar3 & 0xff;
        return uVar4;
    }
    if (uVar3 != uVar4) {
        sub_DllField_00004650(uVar1,uVar2);
        iVar7 = sub_DllField_00004658();
        uVar5 = 0;
        if (0 < iVar7) {
            do {
                uVar6 = sub_DllField_00004660(uVar5 & 0xffff);
                uVar1 = sub_DllField_00004668(uVar5 & 0xffff);
                if (uVar6 > uVar4) {
                    return uVar4;
                }
                if (uVar3 < uVar6) {
                    sub_DllField_00002520(param_2,uVar1);
                }
                uVar5 = uVar5 + 1;
            } while ((int)uVar5 < iVar7);
        }
    }
    return uVar4;
}
