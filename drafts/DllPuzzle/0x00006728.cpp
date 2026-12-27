//@flags: fpregO2
//! DllPuzzle:0x00006728 sub_DllPuzzle_00006728
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_TouchRec.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000380(...);
extern "C" int sub_DllPuzzle_00000388(...);
extern "C" int sub_DllPuzzle_000003E0(...);

extern "C" void sub_DllPuzzle_00006728(u8 *param_1,int param_2)
{
    u8 *iVar1;
    Unk_DllPuzzle_TouchRec rec;
    f32 h0 = 5.0f;
    iVar1 = param_1 + param_2 * 0x74;
    rec.m_00 = *(Unk_Vec4f *)(iVar1 + 0x94);
    rec.m_10 = *(Unk_Vec4f *)(iVar1 + 0xa4);
    rec.m_20 = *(Unk_DllPuzzle_Color4 *)(iVar1 + 0xb4);
    rec.m_00.w = *(f32 *)(iVar1 + 0xc4);
    rec.m_10.w = h0;
    rec.m_20.a = *(u32 *)(iVar1 + 0xc8);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x88)) (*(int **)(param_1 + 0x44),*(undefined4 *)(iVar1 + 0x8c),&rec);
    *(undefined1 *)(iVar1 + 0x84) = 2;
    sub_DllPuzzle_000003E0(0x10003f,0,0xffffffff, 0);
    sub_DllPuzzle_00000380 (param_1 + 4,*(undefined4 *)(param_1 + 0x1638),*(undefined4 *)(iVar1 + 0xe0));
    sub_DllPuzzle_00000388 (param_1 + 4,*(undefined4 *)(param_1 + 0x1638),*(undefined4 *)(iVar1 + 0xe4));
}
