//! 0x0034A63C sub_main_0034A63C
#include "types.h"
#include "Unk_main_vtable_005DD0C0.h"
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0038C980(...);
extern "C" void sub_main_00477D24(...);
extern "C" void sub_main_0034A63C(int unused_g6, Unk_main_vtable_005DD0C0 * param_2, Unk_main_vtable_005DD0C0 * param_1) {
  Unk_main_vtable_005DD0C0 * param_2_l = param_2;
  Unk_main_vtable_005DD0C0 * param_1_l = param_2;
    Unk_main_vtable_005DDCC8 * arg1_2 = (Unk_main_vtable_005DDCC8 *)0x0;
    sub_main_00477D24(*(Unk_main_vtable_005E0EF0 * *)&param_1_l->m_14, *(Unk_main_vtable_005DDCC8 **)(param_1_l->unk_1A + 0xe), arg1_2,0,0,0);
    sub_main_0038C980(*(Unk_main_vtable_005DDCC8 **)(param_2_l->unk_1A + 0xe), *(Unk_main_vtable_005DDC80 **)(param_2_l->m_14 + 0x1d0),1,0xffffffff);
    param_2_l->m_30 = 1;
    /* WARNING: Could not recover jumptable at 0x0034a46c. Too many branches */
    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_2_l->m_38 + 8)) ((int *)param_2_l->m_38,param_2_l,param_2_l->m_14);
    return;
}

