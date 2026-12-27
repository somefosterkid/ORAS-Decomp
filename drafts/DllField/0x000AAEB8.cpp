//@flags: O2
//! DllField:0x000AAEB8 sub_DllField_000AAEB8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_000006B0(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00001030(Unk_main_vtable_005DE89C *, int, int, int, int, int);
extern "C" int sub_DllField_00002C68(...);
extern "C" int sub_DllField_00002C88(Unk_main_vtable_005DE89C *, int, int);
extern "C" void sub_DllField_00073D18(...);

static inline void TwinHeld(u8 * param_1, u8 * param_2, Unk_main_vtable_005DE89C * pUVar2, int kHeld)
{
    sub_DllField_00073D18 (param_1,pUVar2,kHeld,(Unk_DllField_vtable_00107604 *)(param_2 + 0x10), (uint)*(byte *)(param_2 + 0x2d));
}

extern "C" void sub_DllField_000AAEB8(u8 *param_1, u8 *param_2) {
    param_1 = param_1;
    undefined4 uVar1;
    Unk_main_vtable_005DE89C *pUVar2;
    u8 *q = param_2 + 0x30;
    u8 *q_s = q;
    pUVar2 = *(Unk_main_vtable_005DE89C **)(*(int *)(param_1 + 0x10) + 0xd0);
    Unk_main_vtable_005DE89C *pUVar2_s = pUVar2;
    Unk_main_vtable_005DE89C *pUVar2_s_s = pUVar2_s;
    u8 * h4 = param_1;
    {
        sub_DllField_00073D18 (h4,pUVar2,0,(Unk_DllField_vtable_00107604 *)(param_2 + 0x10), (uint)*(byte *)(param_2 + 0x2d));
    }
    Unk_main_vtable_005DE89C * h5 = pUVar2_s;
    u8 * h10 = q;
    sub_DllField_00002C88(h5,1,*(undefined2 *)h10);
    int slot = 3;
    u8 *name = h10 + 2;
    u8 * h3 = h4;
    int * h6 = (int *)(h3 + 0x10);
    {
        uVar1 = (**(code **)(*(*(int **)((*(int *)((*h6) + 4)) + 4)) + 0x34))(*(int **)((*(int *)((*h6) + 4)) + 4));
    }
    {
        undefined1 auStack_28 [16];
        sub_DllField_000006B0(auStack_28,name,uVar1);
        sub_DllField_00002C68(pUVar2_s_s,slot,auStack_28,0,0);
        sub_DllField_000006B8(auStack_28);
    }
    sub_DllField_00001030(pUVar2_s_s,4,*(undefined1 *)(q_s + 0x46),2,0,1);
    u8 * h8 = h3;
    undefined4 *p = (undefined4 *)(h8 + 0x6c);
    s32 h2 = 0x8b;
    if (p > (undefined4 *)(h8 + 0xe8)) {
        s32 h1 = 0;
        s32 h9 = 0;
        s32 h7 = 0;
        sub_DllField_00000330((u8)h1, h7, h9);
        return;
    }
    *p = h2;
}
