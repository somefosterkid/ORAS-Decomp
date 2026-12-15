//! 0x0051DD30 sub_main_0051DD30
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CA294(...);
extern "C" void sub_main_001CEA54(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" void sub_main_0051C564(...);
extern "C" int sub_main_0051C678(...);
extern "C" undefined4 sub_main_0051DD30(u8 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    sub_main_001CEA54(*(undefined4 *)(iVar1 + 4));
    sub_main_001CA294(*(undefined4 *)(iVar1 + 0x24));
    sub_main_0051C564(iVar1 + 0x10);
    sub_main_0051C564(iVar1 + 0x14);
    sub_main_0051C564(iVar1 + 0x18);
    sub_main_0051C678(iVar1);
    sub_main_001D1DC8(iVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0;
}

