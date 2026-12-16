//! DllGts:0x000038E0 sub_DllGts_000038E0
#include "types.h"
#include "DllGts/Unk_sub_DllGts_000038E0_iVar2.h"
#include "DllGts/Unk_sub_DllGts_000038E0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000344(...);
extern "C" int sub_DllGts_0000034C(...);
extern "C" undefined4 sub_DllGts_000038E0(Unk_sub_DllGts_000038E0_Arg0 *param_1) {
  undefined4 uVar1;
  Unk_sub_DllGts_000038E0_iVar2 *iVar2;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  if (param_1->m_5 == '\0') {
    uVar1 = 3;
  }
  else {
    iVar2 = param_1->m_c;
    if ((iVar2->m_2 == '\x01' || iVar2->m_2 == '\x02') ||
       (iVar2 = (Unk_sub_DllGts_000038E0_iVar2 *)sub_DllGts_00000344(iVar2->m_18,iVar2->m_1c,
                                    auStack_10,auStack_c), iVar2 == 0)) {
      param_1->m_14 = 6;
      param_1->m_c->m_0 = 1;
      sub_DllGts_0000034C(1);
      uVar1 = 1;
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}

