//! 0x0034B07C sub_main_0034B07C
#include "types.h"
#include "main/Unk_sub_main_0034B07C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN10Unk_Widget12sub_0034BDB4Eaj(int param_1,int param_2,int param_3);
extern "C" void sub_main_0034B07C(Unk_sub_main_0034B07C_Arg0 *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < param_1->m_18; uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(param_1->m_10 + uVar2 * 4);
      if (*(int *)(iVar1 + 4) == param_2) {
        _ZN10Unk_Widget12sub_0034BDB4Eaj(iVar1,0,param_3);
      }
  }
  return;
}

