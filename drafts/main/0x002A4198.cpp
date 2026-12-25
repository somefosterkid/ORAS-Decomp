//! 0x002A4198 sub_main_002A4198
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018E400(Unk_main_vtable_005D66D0 *);
extern int data_005DA878;
extern "C" undefined4 * sub_main_002A4198(undefined4 *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  int iVar1;
  
  *(int * *)param_1 = &data_005DA878;
  { char *at_0 = (char *)(param_1 + 1); *at_0 = (char)param_2; }
  iVar1 = sub_main_0018E400(param_2);
  *(uint *)(iVar1 + 4) = (uint)*(byte *)(param_1 + 1);
  return param_1;
}

