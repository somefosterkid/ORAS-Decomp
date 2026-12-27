//! 0x004C8FF0 sub_main_004C8FF0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static inline void body(undefined4 param_1,int param_2,Unk_main_vtable_005DE89C *param_3) {
                    /* WARNING: Could not recover jumptable at 0x004c8e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_2 + 0x14) + 0x10))
            (param_1,*(int **)(param_2 + 0x14),*(int *)(param_2 + 0xc) + (int)param_3 * 0x40);
  return;
}
static inline void body2(undefined4 param_1,int param_2,Unk_main_vtable_005DE89C *param_3) {
    body(param_1, param_2, param_3);
}
static inline void body3(undefined4 param_1,u8 param_2,Unk_main_vtable_005DE89C *param_3) {
    body2(param_1, param_2, param_3);
}
static inline void body4(undefined4 param_1,int param_2,Unk_main_vtable_005DE89C *param_3) {
    body3(param_1, param_2, param_3);
}
extern "C" void sub_main_004C8FF0(undefined4 param_1,u8 param_2,Unk_main_vtable_005DE89C *param_3)
{
    body4(param_1, param_2, param_3);
}

