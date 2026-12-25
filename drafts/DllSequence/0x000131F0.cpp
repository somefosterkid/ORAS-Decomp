//@flags: fpreg
//! DllSequence:0x000131F0 sub_DllSequence_000131F0
#include "types.h"
#include "Unk_Rec16_DllSequence_00000B50.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" int sub_DllSequence_00000958(...);
extern "C" int sub_DllSequence_00000A50(...);
extern "C" int sub_DllSequence_00000A58(...);
extern "C" int sub_DllSequence_00000B40(...);
extern "C" int sub_DllSequence_00000B48(...);
extern "C" int sub_DllSequence_00000B50(...);
extern "C" int sub_DllSequence_00000B58(...);
extern "C" void sub_DllSequence_000131F0(u8 *param_1)
{
    int iVar1;
    int iVar4;
    s32 zero;
    u8 *obj;
    u8 *sub;
    undefined2 *puVar3;
    undefined1 auStack_2c [4];
    Unk_Rec16_DllSequence_00000B50 rec_28;
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x170) != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x170) = *(undefined4 *)(param_1 + 0x2c);
    u8 * param_1_in = param_1;
    *(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x174) = *(undefined4 *)(param_1_in + 0x30);
    zero = 0;
    obj = (u8 *)*(int *)(*(int *)(param_1_in + 0x10) + *(int *)(param_1_in + 0x18) * 0x18 + 0xc);
    iVar1 = *(int *)(param_1_in + 0x38) / 2;
    int iVar1_s = iVar1;
    u8 *param_1_in_i40 = param_1_in + 64;
    iVar4 = *(int *)(param_1_in + 0x3c) / 2;
    sub_DllSequence_00000A50 (*(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x170), *(undefined1 *)(*(int *)(param_1_in + 0xc) + 0x270),*(int *)(param_1_in_i40) - iVar1, *(int *)(param_1_in_i40 + 4) - iVar4,*(int *)(param_1_in_i40) + iVar1_s, *(int *)(param_1_in_i40 + 4) + iVar4,zero);
    sub = obj + 0x274;
    if (0x3f800000 < *(int *)(obj + 0x298)) {
        f32 pair[2];
        pair[0] = 1.0f;
        pair[1] = 0.0f;
        f32 *v = (f32 *)(sub + 0x24);
        v[0] = pair[0];
        v[1] = pair[1];
    }
    sub_DllSequence_00000B40(auStack_2c);
    puVar3 = *(undefined2 **)(*(int *)(param_1_in + 0xc) + 0x44);
    iVar4 = sub_DllSequence_00000B48(auStack_2c,*puVar3,*(undefined1 *)(puVar3 + 1));
    if (iVar4 != 0) {
        puVar3 = *(undefined2 **)(*(int *)(param_1_in + 0xc) + 0x44);
        sub_DllSequence_00000B50(auStack_2c,rec_28.m_0,*puVar3,*(undefined1 *)(puVar3 + 1));
        *(undefined4 *)(sub + 0x24) = rec_28.m_0[1];
        *(undefined4 *)(sub + 0x28) = rec_28.m_0[2];
        sub_DllSequence_00000958(obj);
    }
    sub_DllSequence_00000A58(*(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x170),obj);
    *(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x178) = *(undefined4 *)(param_1_in + 0x38);
    *(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x17c) = *(undefined4 *)(param_1_in + 0x3c);
    *(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x180) = zero;
    *(undefined4 *)(*(int *)(param_1_in + 0xc) + 0x184) = zero;
    if (*(char *)(*(int *)(param_1_in + 0xc) + 0x94) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(param_1_in + 0xc) + 0x170) + 0x30) = zero;
    }
    sub_DllSequence_00000B58(auStack_2c);
    return;
}
