//@flags: fpreg
//! 0x002A36CC sub_main_002A36CC
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00225B90(int *, int, int);
extern "C" bool sub_main_004AB30C(...);
extern int data_005D4EF0;
extern "C" undefined4 sub_main_002A36CC(Unk_main_vtable_005D50E0 *param_1,int *param_2,undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  int *puStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  puStack_38 = &data_005D4EF0;
  iStack_30 = 0;
  iStack_34 = 0x200;
  sub_main_004AB30C(param_1->m_c + 0x80,param_3,&puStack_38);
  piVar1 = (int *)sub_main_00225B90(param_2,6,param_3);
  if ((piVar1 != (int *)0x0) && (((*(ushort *)(piVar1 + 0xf) & 0x40) == 0 || (piVar1[0x47] != 0))))
  {
    puVar5 = (uint *)(param_2 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar6 = (bool)((void)(puVar5), 1);
    } while (!bVar6);
    *puVar5 = uVar4;
    bVar6 = uVar4 == 0;
    if (bVar6) {
      uVar4 = (uint)*(byte *)(param_2 + 2);
    }
    if (bVar6 && uVar4 == 0) {
      *(undefined1 *)(param_2 + 2) = 1;
      (**(code **)(*param_2 + 4))(param_2);
    }
    piVar1[0x38] = iStack_34;
    piVar1[0x39] = iStack_30;
    piVar1[0x3a] = iStack_2c;
    piVar1[0x3b] = iStack_28;
    piVar1[0x3c] = iStack_24;
    piVar1[0x3d] = iStack_20;
    piVar1[0x3e] = iStack_1c;
    piVar2 = *(int **)(param_1->m_c + 0xb0);
    uVar3 = (**(code **)(*piVar2 + 0x20))
                      (piVar2,param_4,*(undefined1 *)(param_1->m_c + 4),1,1,piVar1,1);
    puVar5 = (uint *)(piVar1 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar6 = (bool)((void)(puVar5), 1);
    } while (!bVar6);
    *puVar5 = uVar4;
    bVar6 = uVar4 == 0;
    if (bVar6) {
      uVar4 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar6 && uVar4 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    return uVar3;
  }
  puVar5 = (uint *)(param_2 + 1);
  do {
    uVar4 = *puVar5 - 1;
    bVar6 = (bool)((void)(puVar5), 1);
  } while (!bVar6);
  *puVar5 = uVar4;
  bVar6 = uVar4 == 0;
  if (bVar6) {
    uVar4 = (uint)*(byte *)(param_2 + 2);
  }
  if (bVar6 && uVar4 == 0) {
    *(undefined1 *)(param_2 + 2) = 1;
    (**(code **)(*param_2 + 4))(param_2);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return 0;
}

