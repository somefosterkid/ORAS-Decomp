//@flags: fpreg
//! 0x0053ACC4 sub_main_0053ACC4
#include "types.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_00539D14(...);
extern "C" bool sub_main_0053ACC4(Unk_main_vtable_005D8BF0 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005DAC48 *param_3,Unk_main_vtable_005DAC48 *param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)
{
  Unk_main_vtable_005D8BF0 *param_1_c = param_1;
  bool bVar1;
  undefined4 ist_ffffffec;
  
  bVar1 = sub_main_00539D14(param_1_c,param_2,param_3,param_4,param_5,ist_ffffffec,
                            ((ulonglong)(param_8) << 32 | (ulonglong)(u32)(param_7)));
  return bVar1;
}

