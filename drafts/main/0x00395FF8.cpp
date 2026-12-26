//! 0x00395FF8 sub_main_00395FF8
#include "types.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00165F5C(...);
extern "C" undefined4 sub_main_0030E1FC(...);
//! 0x00395FF8 sub_main_00395FF8
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" undefined4 sub_main_00395FF8(undefined4 param_1,undefined4 param_2,u8 *param_3) {
    undefined4 uStack_c;
    undefined4 uStack_38[11];
    uStack_38[0] = *(undefined4 *)(param_3 + 8);
    uStack_c = 0;
    uStack_38[0] = 0;
    uStack_38[1] = 1;
    uStack_38[2] = 0x02020000;
    M2C_FIELD(uStack_38, s8 *, 0x28) = 0;
    uStack_38[9] = 0;
    M2C_FIELD(uStack_38, s8 *, 0x29) = 1;
    uStack_38[3] = 0;
    uStack_38[4] = 0;
    uStack_38[5] = 0;
    uStack_38[6] = 0;
    uStack_38[7] = 0;
    uStack_38[8] = 0;
    uStack_38[0] = M2C_FIELD(param_3, s32 *, 8);
    uStack_38[1] = M2C_FIELD(param_3, s32 *, 0x38);
    (*(uint *)&uStack_38[2]) = *(uint *)(param_3 + 0xc) | *(uint *)(param_3 + 0x10);
    uStack_38[3] = *(undefined4 *)(param_3 + 0x18);
    uStack_38[4] = *(undefined4 *)(param_3 + 0x1c);
    uStack_38[5] = *(undefined4 *)(param_3 + 0x20);
    uStack_38[6] = *(undefined4 *)(param_3 + 0x24);
    uStack_38[7] = *(undefined4 *)(param_3 + 0x28);
    uStack_38[8] = *(undefined4 *)(param_3 + 0x2c);
    (*(uint *)&uStack_38[9]) = (uint)*(byte *)(param_3 + 0x3c);
    (*(undefined1 *)&uStack_38[10]) = *(int *)(param_3 + 0x30) != 0;
    ((undefined1 *)&uStack_38[10])[1] = *(int *)(param_3 + 0x34) != 0;
    undefined4 param_2_in = param_2;
    uStack_c = sub_main_0030E1FC(&uStack_38,param_2_in);
    sub_main_00165F5C(&uStack_c,param_2_in,0);
    return uStack_c;
}

