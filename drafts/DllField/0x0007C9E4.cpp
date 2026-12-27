//! DllField:0x0007C9E4 sub_DllField_0007C9E4
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000009B8(int, undefined1 *);
extern "C" int sub_DllField_00000D08(int, undefined1 *);
extern "C" int sub_DllField_000042A0(int, float);
#include <math.h>
extern "C" int sub_DllField_0008345C(undefined1 *, undefined4 *, undefined4 *);
extern "C" undefined4 *sub_DllField_00090314(undefined1 *, int, s32);
extern "C" void sub_DllField_0007C9E4(undefined4 *param_1)
{
    undefined4 uVar1;
    u8 * h7 = (u8 *)param_1;
    undefined1 auStack_58 [56];
    undefined4 * h4 = (undefined4 *)(param_1[6] + 0xc);
    Unk_Words<2> pos;
    float vec[3];
    uVar1 = *h4;
    uVar1 = uVar1;
    sub_DllField_00090314(auStack_58,*(undefined4 *)(param_1[8] + 0x7c), *(u32 *)(h7 + 0x20));
    sub_DllField_00000D08(uVar1,auStack_58);
    sub_DllField_0008345C(auStack_58,(undefined4 *)&pos,(undefined4 *)&pos + 1);
    *(Unk_Words<2> *)(param_1 + 28) = *(Unk_Words<2> *)(param_1 + 26);
    *(Unk_Words<2> *)(param_1 + 26) = pos;
    sub_DllField_000009B8(param_1[0x57],(undefined1 *)vec);
    float h2 = ((float *)param_1)[26];
    float h5 = vec[0];
    float dx = h2 - h5;
    dx = dx;
    undefined4 h6 = *param_1;
    float h0 = vec[2];
    float h3 = ((float *)param_1)[27];
    f32 h1 = dx * dx;
    float dz = h3 - h0;
    float h8 = dz;
    sub_DllField_000042A0(h6, sqrtf(h1 + h8 * h8));
}
