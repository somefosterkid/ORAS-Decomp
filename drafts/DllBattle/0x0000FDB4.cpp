//@flags: fpreg
//! DllBattle:0x0000FDB4 sub_DllBattle_0000FDB4
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0002AFB0(...);
static inline undefined4 Part_sub_DllBattle_0000FDB4(int iVar2, uint w4, const uint *q, uint b, uint a) {
    uint a_t62 = a;
    sub_DllBattle_0002AFB0 (iVar2,iVar2 + (a_t62 & 0xff) * 0xe + 0x116,w4 & 0xffff,b & 0xff, ((uint) q[2]) != 0);
    return 1;
}
//! DllBattle:0x0000FDB4 sub_DllBattle_0000FDB4
extern "C" undefined4 sub_DllBattle_0000FDB4(u8 *param_1,undefined4 param_2,uint *param_3,Unk_main_vtable_005DF560 *param_4)
{
    uint* param_3_c92 = param_3;
    u8 uVar1;
    int iVar2;
    uVar1 = *param_3;
    iVar2 = *(int *)(param_1 + 8);
    if (0x18 <= (uVar1 & 0xff)) {
        sub_DllBattle_000003A8(0,0,0);
    }
    iVar2 = iVar2 + (uVar1 & 0xff) * 4;
    if (*(int *)(iVar2 + 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    uint w4 = param_3_c92[4];
    uint b = ((const uint *) (param_3_c92 + 1))[1];
    iVar2 = *(int *)(iVar2 + 0x84);
    uint a = ((const uint *) (param_3_c92 + 1))[0];
    return Part_sub_DllBattle_0000FDB4(iVar2, w4, ((const uint *) (param_3_c92 + 1)), b, a);
}
