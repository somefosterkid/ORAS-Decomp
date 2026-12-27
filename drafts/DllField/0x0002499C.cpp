//@flags: fpreg
//! DllField:0x0002499C sub_DllField_0002499C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern s32 data_DllField_000F36E0[];
extern "C" int sub_DllField_00000C30(...);
extern "C" int sub_DllField_00000DD0(...);
extern "C" int sub_DllField_000016B8(...);
extern "C" int sub_DllField_000016D8(...);
extern "C" void sub_DllField_00089C18(...);
extern "C" void sub_DllField_0008F530(u8 *dst, f32 x, f32 y);
extern "C" undefined4 * sub_DllField_00090314(...);
//! DllField:0x0002499C sub_DllField_0002499C
extern "C" undefined4 sub_DllField_0002499C(u8 *param_1)
{
    undefined1 auStack_a8 [60];
    int idx;
    undefined4 uVar1;
    u8 out;
    undefined1 auStack_68 [68];
    undefined4 first;
    uint i;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc);
    idx = sub_DllField_00000C30(uVar1);
    {
        s32 h2 = *(int *)(param_1 + 0x10) + 0x10c;
        s32 h0 = *(int *)(param_1 + 0x10) + 0x10c;
        undefined4 ha = *(undefined4 *)(*(int *)(h2) + 0x7c);
        sub_DllField_00090314 (auStack_a8, ha, *(int *)(h0));
    }
    int kHeld5 = 5;
    sub_DllField_00000DD0(uVar1, idx, auStack_a8, 2);
    const s32 *tbl = data_DllField_000F36E0 + 0x20;
    const s32 *row = data_DllField_000F36E0 + idx * 4;
    i = 0;
    do {
        uint j = ~i & 1;
        sub_DllField_00090314 (auStack_68, *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10c) + 0x7c), *(int *)(*(int *)(param_1 + 0x10) + 0x10c));
        sub_DllField_00089C18(auStack_68, auStack_a8);
        s32 k = tbl[i] * 0x12;
        const s32 * h1 = row;
        f32 x = (f32)(h1[j * 2] * k);
        sub_DllField_0008F530(auStack_68, x, ((f32)(row[j * 2 + 1] * k)));
        sub_DllField_000016B8(uVar1, auStack_68, &out);
        if (i == 0) {
            first = out;
        }
        if (sub_DllField_000016D8(out) != 0) {
            first = out;
            break;
        }
        i = i + 1;
    } while (i < kHeld5);
    return first;
}
