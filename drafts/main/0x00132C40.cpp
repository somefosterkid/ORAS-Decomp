//! 0x00132C40 sub_main_00132C40
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00145AE4(...);
extern "C" int sub_main_00132C40(uint *param_1,int *param_2,Unk_main_vtable_005D79E8 *param_3, Unk_main_vtable_005DDC08 *param_4)
{
  uint iVar1;
  uint uVar2;
  byte *pbVar3;
  Unk_main_vtable_005DDC08 *pUStack_20;
  
  pbVar3 = (byte *)0x0;
  if (param_4 == (Unk_main_vtable_005DDC08 *)0x0) {
LAB_0013276c:
    iVar1 = 0;
    *param_2 = (int)pbVar3;
  }
  else {
    while (iVar1 = sub_main_00145AE4(&pUStack_20,*param_1 & 0xfffffffe,param_1[1],param_1[2],param_3,
                                   param_4), -1 < iVar1) {
      uVar2 = param_1[1];
      pbVar3 = pUStack_20->m_unk8 + (int)(pbVar3 + -8);
      param_1[1] = (uint)(pUStack_20->m_unk8 + (uVar2 - 8));
      param_1[2] = param_1[2] + ((int)pUStack_20 >> 0x1f) + (uint)CARRY4(uVar2,(uint)pUStack_20);
      if ((pUStack_20 == param_4) || (pUStack_20 == (Unk_main_vtable_005DDC08 *)0x0))
      goto LAB_0013276c;
      param_3 = (Unk_main_vtable_005D79E8 *)(pUStack_20->m_unk8 + (int)(param_3->unk_4 + -0xc));
      param_4 = (Unk_main_vtable_005DDC08 *)((int)param_4 - (int)pUStack_20);
    }
  }
  return iVar1;
}

