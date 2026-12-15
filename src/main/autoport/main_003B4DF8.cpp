//! 0x003B5084 sub_main_003B5084
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0012FD8C(...);
extern "C" void sub_main_0014F800(...);
extern "C" int sub_main_001532E0(...);
extern "C" int sub_main_00153318(...);
extern "C" undefined4 sub_main_003B5084(u8 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sub_main_00153318(*(undefined4 *)(param_1 + 0xc));
  iVar2 = sub_main_001532E0(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0x2a6) {
    iVar1 = sub_main_0012FD8C(*(undefined4 *)(param_1 + 0xc));
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        sub_main_0014F800(*(undefined4 *)(param_1 + 0xc),0);
        return 1;
      }
    }
    else if ((iVar2 == 1) && (iVar1 != 1)) {
      sub_main_0014F800(*(undefined4 *)(param_1 + 0xc),1);
      return 1;
    }
  }
  return 0;
}

