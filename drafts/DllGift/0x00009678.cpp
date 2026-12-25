//! DllGift:0x00009678 sub_DllGift_00009678
// fuzzy twin of DllGift:0x00002B2C sub_DllGift_00002B2C (tools/g6/fuzzytwin.py, similarity 0.844)
//@flags: O1
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllGift_00009678(Unk_DllGiftVtable_0000AA00 *param_1,undefined4 param_2)
{
  byte bVar1;
  
  u8* p_4b053 = &param_1->m_4b0;
  
  if (((*p_4b053) == 0)) { u8* p_6193 = &param_1->m_61; if (((bVar1 = (*(&(*p_6193))), bVar1 == 0 || (bVar1 == 1 || bVar1 == 6)))) {
    switch(param_2) {
    case 0xbb:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc4:
      param_1->m_4b0 = 1;
      param_1->m_f5 = 1;
      break;
    default:
    }
  } }
  return 0;
}