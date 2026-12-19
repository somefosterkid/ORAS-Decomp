//! DllGts:0x00005DD0 sub_DllGts_00005DD0
#include "types.h"
#include "proto/sub_DllGts_00000294.h"
#include "proto/sub_DllGts_0000039C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0001A064(...);
extern "C" undefined4 sub_DllGts_00005DD0(u8 *param_1)

{
  int iVar1;
  int *piVar2;
  
  sub_DllGts_0001A064(*(undefined4 *)(*(u8 **)(param_1 + 0x14) + 8),*(undefined4 *)(param_1 + 0xe4),
                      param_1 + 0x200,param_1 + 0x2a0,param_1 + 0xf8,
                      *(undefined4 *)(param_1 + 0x1f8),0x5a);
  iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_DllGts_0000039C(iVar1,*(undefined4 *)(param_1 + 0x30));
  }
  (***(code ***)piVar2)(piVar2,param_1 + 0x2a0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar2 + 8))(piVar2);
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return 0x11;
}

