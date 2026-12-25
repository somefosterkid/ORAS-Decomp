//@flags: fpreg
//! DllSequence:0x000109C0 sub_DllSequence_000109C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" int sub_DllSequence_00000A50(...);
extern "C" int sub_DllSequence_00000A58(...);
extern "C" int sub_DllSequence_00000A60(u32 obj, f32 a, f32 b, f32 c);
extern "C" void sub_DllSequence_000109C0(u8 *param_1)
{
    u8 *param_1_c = param_1;
    int uVar4;
    if (*(int *)(*(int *)(param_1_c + 0xc) + 0x170) != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    *(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x170) = *(undefined4 *)(param_1_c + 0x2c);
    *(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x174) = *(undefined4 *)(param_1_c + 0x30);
    uVar4 = *(int *)(*(int *)(param_1_c + 0x10) + *(int *)(param_1_c + 0x18) * 0x18 + 0xc);
    sub_DllSequence_00000A50 (*(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x170), *(undefined1 *)(*(int *)(param_1_c + 0xc) + 0x270), ((const int *)(param_1_c + 0x38))[2] - ((const int *)(param_1_c + 0x38))[0] / 2, *(int *)(param_1_c + 0x44) - ((const int *)(param_1_c + 0x38))[1] / 2, ((const int *)(param_1_c + 0x38))[2] + ((const int *)(param_1_c + 0x38))[0] / 2, *(int *)(param_1_c + 0x44) + ((const int *)(param_1_c + 0x38))[1] / 2,0);
    { int c10_0 = *(int *)(param_1_c + 0xc); sub_DllSequence_00000A58(*(undefined4 *)(c10_0 + 0x170),uVar4); }
    *(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x178) = *(undefined4 *)(param_1_c + 0x38);
    { int c12_0 = *(int *)(param_1_c + 0xc); *(undefined4 *)(c12_0 + 0x17c) = *(undefined4 *)(param_1_c + 0x3c); }
    { int c13_0 = *(int *)(param_1_c + 0xc); *(undefined4 *)(c13_0 + 0x180) = 0; }
    *(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x184) = 0;
    f32 fa = *(f32 *)(param_1_c + 0x54);
    if (fa != 0.0f) {
        sub_DllSequence_00000A60(*(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x170), fa, *(f32 *)(param_1_c + 0x58), *(f32 *)(param_1_c + 0x5c));
    }
    if (*(char *)(*(int *)(param_1_c + 0xc) + 0x94) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(param_1_c + 0xc) + 0x170) + 0x30) = 0;
    }
    return;
}
