//! 0x0016711C sub_main_0016711C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015E38C(int *);
extern "C" int sub_main_00174E08(...);
extern "C" void sub_main_0016711C(u8 *param_1)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined1 *)(param_1 + 0x28) = 0;
  while( true ) {
    iVar1 = sub_main_00174E08(param_1, 2);
    if ((iVar1 != 0) || (iVar1 = sub_main_00174E08(param_1,1,0), iVar1 != 0)) {
      return;
    }
    uVar2 = sub_main_00174E08(param_1,0);
    bVar3 = uVar2 == 0;
    if (bVar3) {
      uVar2 = (uint)*(byte *)(param_1 + 0x28);
    }
    if (!bVar3 || uVar2 != 0) break;
    iVar1 = sub_main_0015E38C((int *)(param_1 + 0x38));
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}

