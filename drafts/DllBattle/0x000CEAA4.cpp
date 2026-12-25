//! DllBattle:0x000CEAA4 sub_DllBattle_000CEAA4
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000511D8(uint *, Unk_main_vtable_005DF560 *);
extern "C" int sub_DllBattle_00051210(uint *, int, int);
extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *, uint *);
extern "C" uint *sub_DllBattle_0006FCC0(Unk_main_vtable_005DF560 *, int, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_000CEAA4(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DF560 *param_3, int *param_4)
{
    
    uint *puVar1;
    if (*param_4 == 0) {
        s32 *w = param_4;
        *w = 1;
        *w++ = 0;
        *w++ = 0;
        *param_4 = 1;
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 1;
        Unk_main_vtable_005DF560 * param_2_in = param_2;
        puVar1 = (uint *)sub_DllBattle_0006FCC0(param_2_in,3,param_3);
        *puVar1 = *puVar1 | 0x800000;
        sub_DllBattle_00051210(puVar1 + 1,2,0x1f0);
        sub_DllBattle_000511D8(puVar1 + 1,param_3);
        sub_DllBattle_0006D88C(param_2_in,puVar1);
        return;
    }
    return;
}

