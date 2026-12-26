//@flags: O2
//! DllField:0x00050B8C sub_DllField_00050B8C
#include "types.h"
#include "DllField/Unk_f_DllField_000D8FC4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00001048(void);
extern "C" int sub_DllField_000D8FC4(...);
extern "C" int sub_DllField_000D9F54(int param_1,uint param_2);
static inline uint ihget_llField_00050B8C_0_c(u8 * p) { return *(uint *)(p + 4); }
static inline int ihget_llField_00050B8C_1_c(int p) { return *(int *)(p + 0xc); }
extern "C" int sub_DllField_00050B8C(undefined4 param_1,u8 *param_2)
{
    int iVar1;
    Unk_f_DllField_000D8FC4_Arg0 *a0;
    uint uVar2;
    float afStack_18 [3];
    uVar2 = ihget_llField_00050B8C_0_c(param_2);
    iVar1 = sub_DllField_00001048();
    a0 = (Unk_f_DllField_000D8FC4_Arg0 *) sub_DllField_000D9F54 (*(undefined4 *)(*(int *)(ihget_llField_00050B8C_1_c(iVar1) + 0x48) + 0x170),(u16)uVar2);
    if (a0 != (Unk_f_DllField_000D8FC4_Arg0 *)0x0) {
        sub_DllField_000D8FC4(a0,afStack_18);
        const f32 k = 1.0f / 18.0f;
        u32 hi = (u32)(k * afStack_18[0]);
        u32 lo = (u32)(k * afStack_18[2]);
        return (hi << 16) + lo;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}

