//! DllGts:0x000047C4 sub_DllGts_000047C4
#include "types.h"
#include "DllGts/Unk_DllGts_this_000047C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000464(...);
extern "C" int sub_DllGts_0000046C(...);
extern "C" int sub_DllGts_00000474(...);
extern "C" undefined4 sub_DllGts_000004D4(...);
extern "C" int sub_DllGts_000004DC(...);
extern "C" int sub_DllGts_000004E4(...);
extern "C" void sub_DllGts_00010A68(Unk_DllGts_this_000047C4 *param_1);
extern "C" undefined4 sub_DllGts_000047C4(Unk_DllGts_this_000047C4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllGts_000004D4();
  sub_DllGts_000004DC(uVar1,1);
  sub_DllGts_000004E4(*(undefined4 *)((int)param_1->m_14 + 0x4468),0x1450);
  sub_DllGts_00010A68(param_1);
  uVar1 = *(undefined4 *)(*(int *)param_1->m_10 + 0x18);
  sub_DllGts_00000464(uVar1);
  sub_DllGts_0000046C(uVar1,**(int **)param_1->m_10 + 0xeb0);
  sub_DllGts_00000474(*(undefined4 *)param_1->m_10,param_1->m_30);
  return 0x17;
}

