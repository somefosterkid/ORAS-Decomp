//! 0x00266EB0 sub_main_00266EB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171EE4(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern u8 data_005DAC48[];
extern u8 *data_00607D30;
extern u32 data_00669490[];
extern "C" undefined4 sub_main_00266EB0(undefined4 param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_3c;
  char cStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  sub_main_001736A0(&uStack_3c, 0xE59F2018);
  uVar3 = ((undefined4)data_005DAC48);
  piVar2 = ((int *)data_00607D30);
  piVar5 = (int *)**(undefined4 **)(*((int *)data_00607D30) + 0x10);
  while( true ) {
    if (piVar5 == *(int **)(*piVar2 + 0x10)) {
      uStack_3c = uVar3;
      sub_main_0017363C(&uStack_3c);
      return 0;
    }
    (**(code **)(*(int *)piVar5[2] + 0xc))(auStack_30);
    iVar4 = sub_main_0017F378(uStack_2c,*(undefined4 *)(param_2_c + 4));
    sub_main_0018627C(auStack_30);
    if (iVar4 != 0) break;
    piVar5 = (int *)*piVar5;
  }
  if ((int *)piVar5[2] != (int *)0x0) {
    (**(code **)(*(int *)piVar5[2] + 4))((int *)piVar5[2]);
  }
  iVar4 = *piVar2;
  if (piVar5 != *(int **)(iVar4 + 0x10)) {
    *(int *)piVar5[1] = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
    *piVar5 = *(int *)(iVar4 + 4);
    *(int **)(iVar4 + 4) = piVar5;
  }
  uStack_3c = uVar3;
  if (cStack_38 == '\0') {
    return 1;
  }
  if (*(char *)(iStack_34 + 0x2c) == '\x02') {
    bVar1 = true;
  }
  else {
    if (*(char *)(iStack_34 + 0x2c) == '\x01') {
      if (*(uint *)(iStack_34 + 0x28) == 0) {
        return 1;
      }
      if ((*(uint *)(iStack_34 + 0x28) & ~*data_00669490) != 0) {
        return 1;
      }
      { sub_main_00171EE4(); return 1; }
    }
    bVar1 = false;
  }
  if (!bVar1) {
    return 1;
  }
  sub_main_00171EE4();
  return 1;
}

