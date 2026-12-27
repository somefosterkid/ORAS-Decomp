//@flags: fpreg
//! 0x004DC9F8 sub_main_004DC9F8
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C2E8(...);
extern "C" void sub_main_0019C2F0(...);
extern "C" void sub_main_0019C558(...);
extern "C" void sub_main_0019CA20(...);
extern "C" void sub_main_004DEDA0(...);
extern "C" void sub_main_004DC9F8(u8 *param_1,Unk_DllSparring_vtable_00019638 *param_2, Unk_DllSparring_vtable_00019638 *param_3,float *param_4)
{
    float h2;
    float fVar1;
    u16 asStack_88[22];
    u8 * h6 = param_1;
    u8 * h8 = h6 + 0x8a0;
    int h0 = *(int *)(h8);
    float fStack_84;
    float fStack_7c;
    s32 h9 = h0 + 0x7c;
    u8 * h7 = (u8 *)h6 + 0x8A0;
    float fStack_78;
    float fStack_5c;
    undefined1 auStack_58 [56];
    float fStack_20;
    sub_main_0019C2E8(auStack_58,*(undefined4 *)(h9), *(u32 *)(h7));
    sub_main_0019C2F0(param_3,auStack_58);
    u8 * h5 = h6;
    sub_main_0019C558(auStack_58,asStack_88);
    sub_main_0019CA20(param_3,&fStack_5c,&fStack_20);
    fVar1 = fStack_84;
    u8 h1 = asStack_88[0];
    bool h3 = asStack_88[0] != 0;
    if (h3) {
        h2 = fStack_78;
        fVar1 = h2;
    }
    u8 * h10 = h5;
    u8 *param_1_s = h10;
    sub_main_004DEDA0(param_1_s,param_2,param_4);
    if (h1 == 1) {
        *param_4 = fStack_84;
    }
    float * h4 = param_4;
    *(u16 *)(h4 + 1) = (u16)(int)fVar1 + *(u16 *)(h4 + 1);
    *(u16 *)((int)param_4 + 6) = (int)fStack_7c + *(u16 *)((int)param_4 + 6);
    param_4[2] = param_4[2] + fStack_5c;
    param_4[3] = param_4[3] + fStack_20;
    return;
}

