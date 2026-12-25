//! 0x00289F64 sub_main_00289F64
#include "types.h"
#include "main/Unk_main_flow_0018B3F4_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018B374(...);
extern "C" bool sub_main_00289F64(Unk_main_vtable_005DAC48 *param_1,Unk_main_vtable_005D66D0 *param_2, undefined1 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0018B374((Unk_main_flow_0018B3F4_A0 *)(param_1->m_c + 0xa4),param_1,param_2,
                            (Unk_main_vtable_005DAC48 *)&param_1->m_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)&param_1->m_10;
    }
    uVar2 = 1;
  }
  return uVar2;
}

