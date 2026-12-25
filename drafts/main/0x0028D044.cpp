//! 0x0028D044 sub_main_0028D044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_001789EC(void);
extern "C" int sub_main_00229978(...);
extern "C" undefined4 sub_main_00266BA0(void);
extern int data_00226EE8;
extern int data_002575AC;
extern int data_0028D080;
extern "C" undefined4 * sub_main_0028D044(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  
  *param_1 = data_0028D080;
  puVar4 = (undefined4 *)0x0;
  if (*(char *)(param_1 + 0x26) != '\0') {
    puVar4 = param_1 + 0x27;
  }
  iVar2 = sub_main_00229978(param_1 + 0x27,puVar4);
  *(undefined4 *)(iVar2 + -0x9c) = data_002575AC;
  sub_main_00266BA0();
  iVar2 = sub_main_00229978(iVar2 + -0x48);
  iVar2 = sub_main_00229978(iVar2 + -0x44);
  *(undefined4 *)(iVar2 + -0x10) = data_00226EE8;
  piVar1 = *(int **)(iVar2 + -8);
  if (piVar1 != (int *)0x0) {
    puVar5 = (uint *)(piVar1 + 1);
    do {
      uVar3 = *puVar5 - 1;
      bVar6 = (bool)((void)(puVar5), 1);
    } while (!bVar6);
    *puVar5 = uVar3;
    bVar6 = uVar3 == 0;
    if (bVar6) {
      uVar3 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar6 && uVar3 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(iVar2 + -8) = 0;
  }
  piVar1 = (int *)sub_main_001789EC();
  puVar5 = (uint *)(piVar1 + 1);
  do {
    uVar3 = *puVar5 - 1;
    bVar6 = (bool)((void)(puVar5), 1);
  } while (!bVar6);
  *puVar5 = uVar3;
  bVar6 = uVar3 == 0;
  if (bVar6) {
    uVar3 = (uint)*(byte *)(piVar1 + 2);
  }
  if (bVar6 && uVar3 == 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return (undefined4 *)(iVar2 + -0x10);
}

