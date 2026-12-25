//! DllField:0x000BFA1C sub_DllField_000BFA1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(u8 *, int *param_2);
extern "C" int sub_DllField_00000880(...);
extern "C" int sub_DllField_00002AC8(...);
extern "C" int sub_DllField_000055D0(...);
extern "C" int sub_DllField_00070460(u8 *, uint param_2);
extern "C" int sub_DllField_00070880(...);
extern "C" undefined4 sub_DllField_000BFA1C(u8 *param_1)
{
  
  
  
  if (*(int *)(param_1 + 0x50) != 0) {
    int iVar1 = sub_DllField_00070880(param_1);
    if ((iVar1 != 0) && (iVar1 = sub_DllField_00070460(param_1,0x2710U), iVar1 == 0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      if (*(int *)(param_1 + 0x20) != 0) {
        _Z17f_DllField_000708C4PvS_(param_1,(int *)(param_1 + 0x20));
      }
      undefined4 uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x40);
      undefined4 a_97 = uVar2;
      sub_DllField_00002AC8(a_97,*(undefined1 *)(param_1 + 0x38),3,0,param_1 + 0x40);
      sub_DllField_000055D0(uVar2,param_1 + 0x40);
      sub_DllField_00000880(*(undefined4 *)(param_1 + 0x50));
    }
  }
  return 0x68;
}

