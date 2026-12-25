//! 0x0016A7CC sub_main_0016A7CC
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_0016A7CC(Unk_main_vtable_005DE89C *param_1,uint param_2,uint param_3)
{
  byte *pbVar1;
  
  if (param_2 < 100) {
    (&param_1->m_4)[param_2] = (byte *)param_3;
LAB_0016a874:
    if (param_2 < 100) {
      pbVar1 = (&param_1->m_4)[param_2];
      goto LAB_0016a8a0;
    }
    if (param_2 < 200) {
      pbVar1 = (byte *)(uint)*(ushort *)((int)&param_1[0xc].m_c + param_2 * 2);
      goto LAB_0016a8a0;
    }
  }
  else if (param_2 < 200) {
    *(short *)((int)&param_1[0xc].m_c + param_2 * 2) = (short)param_3;
    goto LAB_0016a874;
  }
  param_2 = 0;
  pbVar1 = (byte *)0x0;
LAB_0016a8a0:
  return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(pbVar1));
}

