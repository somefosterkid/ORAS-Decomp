//@flags: fpreg
//! 0x003D6258 sub_main_003D6258
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DF38C[];
extern "C" undefined4 * _ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" int sub_main_00108D40(...);
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BB54(...);
extern "C" undefined1 sub_main_003D612C(...);
extern "C" void sub_main_00404254(...);
//! 0x003D6258 sub_main_003D6258
static inline void TwinHeld(int param_7, undefined1 uVar2, u8 * q, int kHeld)
{
  if (param_7 != kHeld) {
    q[0x3c] = uVar2;
  }
  else {
    q[0x3c] = kHeld;
  }
}

extern "C" undefined4 * sub_main_003D6258(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, s8 param_5,s8 param_6,int param_7,int param_8,s8 param_9, s8 param_10)
{
    undefined4 uVar1;
    undefined1 uVar2;
    undefined4 uVar3;
    undefined4 uVar5;
    undefined4 *puVar6;
    int mem;
    s8 param_9_l = param_9;
    uVar1 = ((undefined4)data_005DF38C);
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    if (!(param_8 == 0)) {
        const s32 &k = 0;
        uVar3 = sub_main_0012BB54(uVar5, 1, k);
        mem = sub_main_001235A8(0x7c,uVar3);
        if (mem == 0) {
            puVar6 = (undefined4 *)0x0;
        } else {
            int mem_in = mem;
            uVar3 = sub_main_0012BB54(uVar5);
            puVar6 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(mem_in,uVar3);
            *puVar6 = uVar1;
            puVar6[6] = 0;
            *(undefined1 *)(puVar6 + 7) = 0;
            *(undefined1 *)((int)puVar6 + 0x1d) = 0;
        }
        sub_main_00108D40(uVar5,puVar6);
    } else {
        uVar3 = sub_main_0012BB54(uVar5, uVar1);
        mem = sub_main_001235A8(0x7c,uVar3);
        puVar6 = (undefined4 *)mem;
        if (mem != 0) {
            const s32 &k_2 = 0;
            uVar3 = sub_main_0012BB54(uVar5, k_2);
            puVar6 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(mem,uVar3);
            *puVar6 = uVar1;
            s32 h0 = (int)puVar6 + 0x1d;
            puVar6[6] = 0;
            undefined1 * h2 = (undefined1 *)(h0);
            undefined4 * h1 = puVar6 + 7;
            *(undefined1 *)(h1) = 0;
            *h2 = 0;
        }
    }
    undefined4 * puVar6_in = puVar6;
    u8 *q = (u8 *)(puVar6_in + 8);
    uVar2 = sub_main_003D612C(q,param_1);
    q[0x40] = param_5;
    q[0x42] = param_6;
    if (param_7 != 0) {
        uVar2 = 1;
    }
    q[0x5a] = param_10;
    TwinHeld(param_7, uVar2, q, 0);
    u8 *q_s = q;
    sub_main_00404254((undefined4 *)(q_s + 4),param_2,param_4,param_3);
    q_s[0x59] = param_9_l;
    return puVar6_in;
}
