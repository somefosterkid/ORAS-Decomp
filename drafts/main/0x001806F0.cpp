//! 0x001806F0 sub_main_001806F0
#include "types.h"
#include "main/Unk_main_flow_0017B4F0_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00187894(...);
extern "C" void sub_main_0018C694(...);
extern "C" void sub_main_001806F0(Unk_main_flow_0017B4F0_A0 *param_1)
{
  int iVar1;
  int iVar2;
  float afStack_40 [12];
  
  afStack_40[0] = 0.0;
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  afStack_40[4] = 0.0;
  afStack_40[5] = 0.0;
  afStack_40[6] = 0.0;
  afStack_40[7] = 0.0;
  afStack_40[8] = 0.0;
  afStack_40[9] = 0.0;
  afStack_40[10] = 0.0;
  afStack_40[0xb] = 0.0;
  iVar1 = 0;
  if (0 < param_1->m_8) {
    do {
      iVar2 = *(int *)(param_1->m_pad0 + iVar1 * 4);
      if (iVar2 != 0) {
        sub_main_00187894(param_1,iVar1,afStack_40);
        sub_main_0018C694(iVar2,afStack_40);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1->m_8);
  }
  return;
}

