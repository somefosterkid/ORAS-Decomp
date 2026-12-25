//@flags: O2
//! 0x002473AC sub_main_002473AC
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_002B28D0(...);
extern u8 data_006699D4[];
extern undefined4 data_00247510;
extern int data_0066AB78;
extern "C" void sub_main_002473AC(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  s8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  {
    uint uStack_18;
    uStack_18 = param_4;
    uVar2 = sub_main_00171F48(param_1);
    iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
      iVar3 = *(int *)(iVar3 + 0x20);
    }
    uVar2 = data_00247510;
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
      sub_main_001788F4(&data_0066AB78,0xd8,&data_00247510,0);
      uStack_18 = 0;
      uVar1 = uStack_18;
    }
    uStack_18 = uVar1;
    sub_main_002B28D0((Unk_main_vtable_005DAC48 *)(iVar3 + 4),&uStack_18);
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
      sub_main_001788F4(&data_0066AB78,0xd8,uVar2,0);
      uStack_18 = 0;
      uVar1 = uStack_18;
    }
    uStack_18 = uVar1;
    sub_main_002B28D0((Unk_main_vtable_005DAC48 *)(iVar3 + 0x48),&uStack_18);
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
      sub_main_001788F4(&data_0066AB78,0xd8,uVar2,0);
      uStack_18 = 0;
      uVar1 = uStack_18;
    }
    uStack_18 = uVar1;
    sub_main_002B28D0((Unk_main_vtable_005DAC48 *)(iVar3 + 0x8c),&uStack_18);
  }
  iVar3 = ((int)data_006699D4);
  *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) | 8;
  uVar1 = *(uint *)(param_1 + 0x58) >> 0x16;
  iVar4 = sub_main_00171F48(*(u32 *)((u8 *)param_1 + 0x58));
  if (iVar4 == 0) {
    piVar5 = (int *)(iVar3 + 0xc);
  }
  else {
    piVar5 = (int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
  }
  if (!(uVar1 < *(uint *)*piVar5)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(((uint *)*piVar5)[1] + uVar1 * 4);
  }
                    /* WARNING: Could not recover jumptable at 0x002472bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x14))(piVar5,param_1);
  return;
}

