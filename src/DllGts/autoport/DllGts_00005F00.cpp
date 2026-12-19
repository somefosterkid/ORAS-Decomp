//! DllGts:0x00005F00 sub_DllGts_00005F00
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000514(...);
extern "C" int sub_DllGts_0000051C(...);
extern "C" int sub_DllGts_00000524(...);
extern "C" undefined4 sub_DllGts_00010210(...);
extern "C" void sub_DllGts_000103C4(...);
extern "C" undefined4 sub_DllGts_00005F00(u8 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sub_DllGts_00000514(*(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x10));
  iVar2 = sub_DllGts_0000051C(*(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x10));
  sub_DllGts_000103C4(*(undefined4 *)(param_1 + 0xe4),iVar1,iVar2 + iVar1);
  sub_DllGts_00010210(*(undefined4 *)(*(u8 **)(param_1 + 0x14) + 8),*(undefined4 *)(param_1 + 0xe4))
  ;
  sub_DllGts_00000524(*(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x10),
                      *(undefined4 *)(*(u8 **)(param_1 + 0x14) + 0x1c));
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return 0x2a;
}

