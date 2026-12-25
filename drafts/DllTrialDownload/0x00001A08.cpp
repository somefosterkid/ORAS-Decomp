//@flags: O2
//! DllTrialDownload:0x00001A08 sub_DllTrialDownload_00001A08
#include "types.h"
#include "DllTrialDownload/Unk_DllTrialDownload_vtable_00008670.h"
#include "Unk_main_vtable_005D47C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTrialDownload_00005A10(...);
extern "C" uint sub_DllTrialDownload_00001A08(Unk_DllTrialDownload_vtable_00008670 *param_1,undefined4 param_2,uint param_3)
{
  byte bVar1;
  uint uVar2;
  
  bVar1 = param_1->m_5d;
  uVar2 = param_3 ^ 1;
  switch (bVar1) {
  case 2:
      {
    if (param_1->m_a0 != 0 || param_3 != 0) {
      return uVar2;
    }
    uVar2 = 2;
      }
      break;
  case 0xd:
      {
    if (param_1->m_a0 != 0 || param_3 != 0) {
      return uVar2;
    }
    bVar1 = 1;
      }
      break;
  default:
      {
      if (param_1->m_40 == (Unk_main_vtable_005D47C0 *)0x0) {
        return uVar2;
      }
      if ((bVar1 != 3 && bVar1 != 6) && (bVar1 != 10 && bVar1 != 5)) {
        return uVar2;
      }
      sub_DllTrialDownload_00005A10(param_1->m_40,param_2,param_3);
      return uVar2;
      }
      break;
  }
  param_1->m_a0 = bVar1;
  return uVar2;
}

