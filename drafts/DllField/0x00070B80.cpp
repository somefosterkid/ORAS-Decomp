//@flags: fpreg
//! DllField:0x00070B80 sub_DllField_00070B80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005E8(...);
extern "C" int sub_DllField_00000808(u8 *);
extern "C" int *sub_DllField_00003C78(int, u8 *);
extern "C" __softfp void sub_DllField_00070CA8(u8 *self, s32 a1, s32 a2, s32 a3, f32 a4);
template <class P, class A0> static inline int ihvc_8(P p, A0 a0) { return (**(code **)(*p + 8))(p, a0); }
static __forceinline void Piece1(u8 *param_1, undefined4 ist_00000014, undefined4 ist_00000018) { * ( undefined4 * ) ( param_1 + 0x44 ) = * ( undefined4 * ) ( param_1 + 0x2c ) ; * ( undefined4 * ) ( param_1 + 0x48 ) = ist_00000014 ; * ( undefined4 * ) ( param_1 + 0x4c ) = ist_00000018 ; }
static __forceinline void Piece2(u8 *param_1, s32 val1) { * ( undefined1 * ) ( param_1 + 0x50 ) = 6 ; * ( undefined4 * ) ( param_1 + 0x68 ) = val1 ; }
extern "C" __softfp u8 *sub_DllField_00070B80(u8 *param_1, s32 a1, s32 a2, s32 a3, f32 a4)
{
    int *piVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 ist_00000000;
    undefined4 ist_00000004;
    undefined1 ist_00000008;
    undefined4 *ist_0000000c;
    uint ist_00000010;
    undefined4 ist_00000014;
    undefined4 ist_00000018;
    undefined4 ist_0000001c;
    u8 * arg1_0 = param_1;
    sub_DllField_00070CA8(arg1_0, a1, a2, a3, a4);
    *(undefined4 *)(param_1 + 0x84) = ist_00000004;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    Piece1(param_1, ist_00000014, ist_00000018);
    uVar3 = *ist_0000000c;
    uVar4 = ist_0000000c[1];
    uVar5 = ist_0000000c[2];
    uVar6 = ist_0000000c[3];
    uVar2 = 0x6;
    *(undefined4 *)(param_1 + 0x40) = ist_00000000;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    *(undefined4 *)(param_1 + 0x60) = uVar5;
    *(undefined4 *)(param_1 + 100) = uVar6;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)(param_1 + 0x74) = ist_00000008;
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x40);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    if (!(ist_00000010 == 0 || ist_00000010 == 1)) {
        if (ist_00000010 == 2) {
            uVar2 = 7;
            *(undefined1 *)(param_1 + 0x50) = 7;
            *(undefined4 *)(param_1 + 0x68) = 0x46;
        }
    } else {
        {

        }
    }
    *(undefined1 *)(param_1 + 0x7d) = ist_00000008;
    *(char *)(param_1 + 0x7c) = (char)ist_00000010;
    uVar2 = sub_DllField_000005E8 (*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x38),ist_0000000c,uVar2,uVar3, ist_0000001c);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    piVar1 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x40);
    *(int **)(param_1 + 0x20) = piVar1;
    ihvc_8(piVar1, *(undefined4 *)(param_1 + 0x1c));
    sub_DllField_00000808(param_1 + 8);
    return param_1;
}

