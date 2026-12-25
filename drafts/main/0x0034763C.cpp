//@flags: fpreg
//! 0x0034763C sub_main_0034763C
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DECDC *sub_main_0012FA94(Unk_main_vtable_005DECDC *, Unk_main_vtable_005E1930 *);
extern "C" void sub_main_0014D098(...);
//! 0x0034763C sub_main_0034763C
extern "C" void sub_main_0034763C(u8 *param_1,Unk_main_vtable_005DECDC *param_2,Unk_main_vtable_005DECDC *param_3)
{
    Unk_main_vtable_005DECDC *pUVar1;
    int iVar2;
    Unk_main_vtable_005DECDC * param_2_l = param_2;
    u8 * param_1_l = param_1;
    Unk_main_vtable_005DECDC *iVar3_p;
    if (*(int *)(param_1_l + 0x10) != 0) {
        int iVar3;
        if (param_3 == (Unk_main_vtable_005DECDC *)0x0) {
            pUVar1 = (Unk_main_vtable_005DECDC *) sub_main_0012FA94(param_2_l,(Unk_main_vtable_005E1930 *)0x0);
            iVar3_p = sub_main_0012FA94(param_2_l,(Unk_main_vtable_005E1930 *)0x2);
            iVar2 = *(int *)(param_1_l + 0x10);
            Unk_main_vtable_005DECDC* a_75 = param_2_l;
            int iVar3_in = iVar3;
            sub_main_0014D098(iVar2,a_75, (Unk_main_vtable_005E1930 *)(uint)(param_3 != (Unk_main_vtable_005DECDC *)0x0) ,pUVar1,iVar3_in);
        } else {
            pUVar1 = (Unk_main_vtable_005DECDC *) sub_main_0012FA94(param_2_l,(Unk_main_vtable_005E1930 *)0x1);
            iVar3 = 0;
            iVar2 = *(int *)(param_1_l + 0x10);
            Unk_main_vtable_005E1930 * arg2_2 = (Unk_main_vtable_005E1930 *)(uint)(param_3 != (Unk_main_vtable_005DECDC *)0x0);
            Unk_main_vtable_005DECDC * arg1_1 = param_2_l;
            Unk_main_vtable_005DECDC * arg3_1 = arg1_1;
            Unk_main_vtable_005E1930 * arg3_2 = arg2_2;
            sub_main_0014D098(iVar2,arg3_1, arg3_2 ,pUVar1,iVar3);
        }
    }
    return;
}

