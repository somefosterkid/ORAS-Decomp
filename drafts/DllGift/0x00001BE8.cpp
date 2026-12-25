//! DllGift:0x00001BE8 sub_DllGift_00001BE8
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_DllGift_00001BE8(Unk_DllGiftVtable_0000AA00 *param_1,undefined4 param_2,uint param_3)
{
  uint param_3_c = param_3;
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_3_c ^ 1;
  bVar2 = param_1->m_61 == 0x16;
  if (bVar2) {
    param_3_c = (uint)param_1->m_c8;
  }
  if (bVar2 && param_3_c == 0) {
    param_1->m_c8 = 1;
  }
  return uVar1;
}

