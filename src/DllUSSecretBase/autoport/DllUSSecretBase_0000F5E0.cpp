//! DllUSSecretBase:0x0000F5E0 sub_DllUSSecretBase_0000F5E0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000008C8(...);
extern "C" int sub_DllUSSecretBase_000008D0(...);
extern "C" uint sub_DllUSSecretBase_000008D8(...);
extern "C" uint sub_DllUSSecretBase_000008E0(...);
extern "C" int sub_DllUSSecretBase_00000900(...);
extern "C" undefined4 sub_DllUSSecretBase_0000F5E0(u8 *param_1,undefined4 param_2,uint param_3,uint param_4,u8 *param_5)
{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_10;
  
  if ((((*(ushort *)(param_1 + 0x3a) <= param_3) &&
       (param_3 < (uint)*(ushort *)(param_1 + 0x3a) + (uint)*(ushort *)(param_1 + 0x3e))) &&
      (*(ushort *)(param_1 + 0x3c) <= param_4)) &&
     (param_4 < (uint)*(ushort *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x3c))) {
    uStack_10 = *(undefined4 *)(param_5 + 0xc);
    sub_DllUSSecretBase_000008D0(0x20,&uStack_10);
    uVar1 = sub_DllUSSecretBase_000008D8(uStack_10);
    uVar2 = sub_DllUSSecretBase_000008E0(0x20);
    sub_DllUSSecretBase_000008C8(uVar2 | uVar1,&uStack_10);
    sub_DllUSSecretBase_00000900(4,&uStack_10);
    *(undefined4 *)(param_5 + 0xc) = uStack_10;
    return 1;
  }
  return 0;
}

