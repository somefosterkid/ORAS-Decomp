//@flags: O2
//! 0x00176A70 sub_main_00176A70
#include "types.h"
#include "main/Unk_sub_main_00176A70_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017CEF8(...);
extern "C" undefined4 sub_main_0017CF40(...);
extern "C" bool sub_main_00176A70(Unk_sub_main_00176A70_Arg0 *param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)sub_main_0017CEF8(param_1->m_3c);
  if (puVar1 != (undefined4 *)0x0) {
    *param_3 = *puVar1;
    uVar2 = sub_main_0017CF40(puVar1);
    param_3[1] = uVar2;
    *(undefined1 *)(param_3 + 2) = *(undefined1 *)(puVar1 + 1);
  }
  return puVar1 != (undefined4 *)0x0;
}

