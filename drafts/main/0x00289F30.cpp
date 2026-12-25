//! 0x00289F30 sub_main_00289F30
#include "types.h"
#include "main/Unk_main_flow_0018B3F4_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018B760(...);
extern "C" bool sub_main_00289F30(u8 *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005DAC48 *param_4)
{
  
  
  Unk_main_flow_0018B3F4_A0 * ld0 = (Unk_main_flow_0018B3F4_A0 *)(*(int *)(param_1 + 0xc) + 0xa4); Unk_main_vtable_005DAC48 * ld1 = (Unk_main_vtable_005DAC48 *)(uint)*(byte *)(param_1 + 4); Unk_main_vtable_005D66D0 * ld2 = (Unk_main_vtable_005D66D0 *)(uint)*(byte *)(param_1 + 0x10); int iVar1 = sub_main_0018B760(ld0,
                            ld1,
                            ld2,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return iVar1 != 0;
}

