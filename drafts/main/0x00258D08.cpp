//@flags: O2
//! 0x00258D08 sub_main_00258D08
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(int *param_1);
extern "C" undefined4 sub_main_00259468(int param_1);
extern "C" undefined4 sub_main_00259590(Unk_main_vtable_005D50E0 *);
extern u32 * data_00612588;
extern "C" void sub_main_00258D08(Unk_main_vtable_005D50E0 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_20;
  int iStack_1c;
  
  uVar3 = param_1->m_98;
  if (uVar3 == 0xffffffff) {
    iVar1 = 0;
    iVar2 = iVar1;
  }
  else {
    sub_main_00178848((int *)(&uStack_20));
    if ((int)uVar3 < 0) {
      iVar1 = uStack_20 + uVar3;
      iVar2 = iStack_1c - (((int)-uVar3 >> 0x1f) + (uint)(uStack_20 < -uVar3));
    }
    else {
      iVar1 = uStack_20 + uVar3;
      iVar2 = iStack_1c + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_20,uVar3);
    }
  }
  *(int *)(param_1->unk_11C + 0x54) = iVar1;
  *(int *)(param_1->unk_11C + 0x58) = iVar2;
  if (param_1->unk_11C[0x8c] == 0) {
    sub_main_00259590(param_1);
  }
  (**(code **)(*data_00612588 + 0xc))
            (data_00612588,&param_1->m_118,*(int *)(param_1->unk_11C + 0x90) + 8);
  sub_main_00178848((int *)(&uStack_20));
  param_1->m_40 = uStack_20;
  param_1->m_44 = (undefined2)iStack_1c;
  param_1->unk_46[0] = ((u8)((ulonglong)(iStack_1c) >> 16));
  param_1->unk_46[1] = ((u8)((ulonglong)(iStack_1c) >> 24));
  param_1->m_50 = (uint)sub_main_00259468;
  param_1->m_54 = 0;
  param_1->m_58 = (uint)((int *)"");
  return;
}

