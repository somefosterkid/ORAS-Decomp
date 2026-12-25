//! DllGift:0x00004720 sub_DllGift_00004720
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000530(...);
extern "C" void sub_DllGift_00004DB0(Unk_DllGiftVtable_0000AAD8 *, int);
extern "C" void sub_DllGift_00004720(Unk_DllGiftVtable_0000AAD8 *param_1,int *param_2)
{
  sub_DllGift_00004DB0(param_1,5);
  param_1->m_14 = *param_2;
  if (*param_2 != -0x181c0001 && *param_2 < 0) {
    sub_DllGift_00000530(param_2,*(undefined4 *)((int)param_1->m_c + 4));
    param_1->m_43c = 0xffffffff;
  }
  return;
}

