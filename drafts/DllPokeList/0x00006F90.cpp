//@flags: fpreg
//! DllPokeList:0x00006F90 sub_DllPokeList_00006F90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_0000028C(undefined4);
extern "C" int sub_DllPokeList_000004F4(int, int);
extern "C" int sub_DllPokeList_000004FC(int);
extern "C" int sub_DllPokeList_00000504(int, int);
extern "C" int sub_DllPokeList_0000050C(int, int, int);
extern "C" int sub_DllPokeList_00000514(int);
extern "C" undefined4 sub_DllPokeList_00009A60(int, int);
static __forceinline u32 Apply(u8 *self, u32 form, undefined4 mon, undefined4 v) {
    int work = *(int *)(self + 0x1c);
    int wanted = sub_DllPokeList_000004F4(mon, v);
    if (sub_DllPokeList_000004FC(mon) != wanted) {
        sub_DllPokeList_00000504(mon, wanted);
        sub_DllPokeList_0000050C(*(undefined4 *)(work + 0x60), mon, 1);
        if (sub_DllPokeList_00000514(mon) != 0x289) {
            return form + 1;
        }
    }
    return 0;
}
static __forceinline u32 NextForm(u8 *self, u8 *slot) {
    u32 form = *(byte *)(*(int *)(self + 0x1c) + slot + 0x40);
    undefined4 mon = sub_DllPokeList_00009A60(*(int *)(self + 0x1c), form);
    return Apply(self, form, mon, sub_DllPokeList_0000028C(mon));
}
//! DllPokeList:0x00006F90 sub_DllPokeList_00006F90
extern "C" uint sub_DllPokeList_00006F90(u8 *param_1,u8 *param_2,u8 *param_3)
{
    u32 a = NextForm(param_1, param_2);
    u32 b = NextForm(param_1, param_3);
    return a | b << 8;
}
