//! 0x00231B18 sub_main_00231B18
#include "types.h"
#include "main/Unk_sub_main_00231B18_iVar2.h"
#include "main/Unk_sub_main_00231B18_Arg1.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018E400(...);
extern "C" undefined4 sub_main_00231B18(undefined4 param_1, Unk_sub_main_00231B18_Arg1 *param_2, Unk_main_vtable_005D66D0 *param_3, int param_4) {
  ushort uVar1;
  Unk_sub_main_00231B18_iVar2 *iVar2;
  
  iVar2 = (Unk_sub_main_00231B18_iVar2 *)sub_main_0018E400(param_3);
  if ((iVar2->m_a4 != 0) && (param_2->m_88 == '\0')) {
    if (param_3 == (Unk_main_vtable_005D66D0 *)0xa || param_3 == (Unk_main_vtable_005D66D0 *)0x2) {
      uVar1 = param_2->m_3c;
      if (param_4 == 0) {
        if (((uVar1 & 0xf) == 3) && ((uVar1 & 0x10) != 0)) {
          return 9;
        }
      }
      else if ((uVar1 & 0xf) == 2 || (uVar1 & 0xf) == 3) {
        return 3;
      }
    }
    else {
      uVar1 = param_2->m_3c & 0xf;
      if (uVar1 == 2 || uVar1 == 5) {
        return 2;
      }
    }
  }
  return 1;
}

