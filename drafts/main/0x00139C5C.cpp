//! 0x00139C5C sub_main_00139C5C
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005D79E8 *);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0017E30C(...);
extern int data_001321C0;
extern undefined4 data_00139D54;
extern undefined4 data_00139D58;
extern int data_001321DC;
extern "C" void sub_main_00139C5C(int param_1,uint param_2)
{
  Unk_main_vtable_005D79E8 *pUVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int aiStack_34[7];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar4 = uVar2 == 0;
  if (bVar4) {
    uVar2 = (uint)*(byte *)(param_1 + 0x26);
  }
  if (bVar4 && uVar2 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (0x1f < param_2) {
      param_2 = 0x1f;
    }
    aiStack_34[0] = param_1;
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xc);
      if (iVar3 == 0) {
        return;
      }
      aiStack_34[1] = 4;
      aiStack_34[2] = data_001321C0;
      uStack_28 = data_00139D54;
      uStack_24 = data_00139D58;
      pUVar1 = (Unk_main_vtable_005D79E8 *)
               sub_main_0017E30C(param_1 + 4,aiStack_34 + 1,&data_001321DC,aiStack_34,
                                 *(int *)(iVar3 + 8) + *(int *)(iVar3 + 4),param_2,0xfffffffe,0);
      if (-1 < (int)pUVar1) {
        return;
      }
    }
    else {
      aiStack_34[1] = 4;
      aiStack_34[2] = data_001321C0;
      uStack_28 = data_00139D54;
      uStack_24 = data_00139D58;
      pUVar1 = (Unk_main_vtable_005D79E8 *)
               sub_main_0017E30C(param_1 + 4,aiStack_34 + 1,&data_001321DC,aiStack_34,
                                 *(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc),param_2,0xfffffffe,0
                                );
      if (-1 < (int)pUVar1) {
        return;
      }
    }
    sub_main_0016037C(pUVar1);
  }
  return;
}

