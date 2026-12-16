//@flags: fpreg
//! 0x0038C00C sub_main_0038C00C
#include "types.h"
#include "main/Unk_sub_main_0038C00C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003897BC(...);
extern "C" void sub_main_0038C00C(Unk_sub_main_0038C00C_Arg0 *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = param_1->m_4c;
  if (iVar1 != 0) {
    param_2 = *(int *)(iVar1 + 0x14);
  }
  if ((iVar1 != 0 && param_2 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
    sub_main_003897BC((u8 *)param_1,*(undefined4 *)(iVar1 + 0x44),1,0,*(undefined4 *)(iVar1 + 0x1c));
    sub_main_003897BC((u8 *)param_1,*(undefined4 *)(iVar1 + 0x44),0,0,*(undefined4 *)(iVar1 + 0x30));
  }
  return;
}

