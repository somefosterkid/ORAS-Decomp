//! DllGts:0x0000BA5C sub_DllGts_0000BA5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000031C(undefined4*);
extern "C" int sub_DllGts_0000032C(undefined4*);
//! DllGts:0x0000BA5C sub_DllGts_0000BA5C
extern "C" void sub_DllGts_0000BA5C(undefined4 *param_1)
{
  undefined4* param_1_c54 = param_1;
  undefined4*param_1_c = param_1_c54;
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0x20624;
  param_1[2] = 0x20668;
  puVar2 = param_1 + 2;
  iVar1 = *(int *)(param_1[4] + 8);
  if (*(undefined4 **)(iVar1 + 4) == puVar2) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 8) == puVar2) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 0xc) == puVar2) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if (*(undefined4 **)(iVar1 + 0x10) == puVar2) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if ((int *)param_1_c[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1_c[9] + 0x18))((int *)param_1_c[9]);
    param_1_c[9] = 0;
  }
  sub_DllGts_0000031C(param_1_c + 10);
  iVar1 = sub_DllGts_0000032C(param_1_c + 10);
  _ZdlPv(iVar1 + -0x28);
  return;
}

