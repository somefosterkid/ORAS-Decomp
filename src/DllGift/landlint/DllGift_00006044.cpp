//! DllGift:0x00006044 sub_DllGift_00006044
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_00000220(...);
extern "C" int sub_DllGift_00000728(...);
extern "C" void sub_DllGift_00006044(Unk_DllGiftVtable_0000AAD8 *param_1)
{
  undefined4 uVar1;
  
  if (param_1->m_10 != 4) {
    uVar1 = sub_DllGift_00000220();
    sub_DllGift_00000728(uVar1,2);
    return;
  }
  return;
}

