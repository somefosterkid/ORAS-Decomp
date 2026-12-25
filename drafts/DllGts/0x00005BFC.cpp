//! DllGts:0x00005BFC sub_DllGts_00005BFC
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(...);
extern "C" undefined4 sub_DllGts_00005BFC(Unk_DllGts_vtable_000203E8 *param_1)
{
  if (!((*(char *)&param_1->m_e0) == '\0')) {
    if ((*(char *)&param_1->m_388) != '\0') {
      return 0x2b;
    }
    **(undefined1 **)(((u8 *)param_1) + 0x14) = (*(undefined1 **)(((u8 *)param_1) + 0x14))[1];
  
  *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
  return 2;
} else {
    if ((*(char *)&param_1->m_389) != '\0') {
      return 0x39;
    }
    if ((*(char *)&param_1->m_4) == '\0') {
      return 0x2a;
    }
  
  *(undefined4 *)(((u8 *)param_1) + 0x1c) = 0x41;
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(((u8 *)param_1) + 0x24) = 1;
  return 2;
}}

