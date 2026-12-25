//! 0x00103D1C sub_main_00103D1C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002FF9E4(undefined4 *param_1, Unk_main_vtable_005D66D0 *, undefined4 param_3);
extern int data_00286B6D;
extern "C" void sub_main_00103D1C(undefined4 *param_1,int *param_2)
{
  Unk_main_vtable_005D66D0 *pUVar1;
  
  if (*(int *)(*param_2 + 0x18) == 0) {
    pUVar1 = (Unk_main_vtable_005D66D0 *)&data_00286B6D;
  }
  else {
    pUVar1 = *(Unk_main_vtable_005D66D0 **)(*param_2 + 0x18);
  }
  sub_main_002FF9E4(param_1,pUVar1, 0);
  return;
}

