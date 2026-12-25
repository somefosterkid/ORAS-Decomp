//@flags: fpreg
//! 0x004AED4C sub_main_004AED4C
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
extern "C" undefined4 sub_main_004AED4C(undefined4 param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char cStack_24;
  int iStack_20;
  
  sub_main_001736A0(&uStack_28, 0xE59F2018);
  uVar3 = ((undefined4)data_005DAC48);
  piVar2 = ((int *)data_00607D30);
  piVar5 = (int *)**(int **)(*((int *)data_00607D30) + 0x10);
  while( true ) {
    if (!(piVar5 == (int *)*(int *)(*piVar2 + 0x10))) {
      (**(code **)(*(int *)piVar5[2] + 0xc))(auStack_30);
      iVar4 = sub_main_0017F378(uStack_2c,*(undefined4 *)(param_2_c + 4));
      sub_main_0018627C(auStack_30);
      if (iVar4 != 0) break;
      piVar5 = (int *)*piVar5;
    }
    else {
      uStack_28 = uVar3;
      sub_main_0017363C(&uStack_28);
      return 0;
    }
  }
  uVar6 = piVar5[2];
  uStack_28 = uVar3;
  if (cStack_24 == '\0') {
    return uVar6;
  }
  if (*(char *)(iStack_20 + 0x2c) == '\x02') {
    bVar1 = true;
  }
  else {
    if (*(char *)(iStack_20 + 0x2c) == '\x01') {
      if (*(uint *)(iStack_20 + 0x28) == 0) {
        return uVar6;
      }
      if ((*(uint *)(iStack_20 + 0x28) & ~*data_00669490) != 0) {
        return uVar6;
      }
      { sub_main_00171EE4(); return uVar6; }
    }
    bVar1 = false;
  }
  if (!bVar1) {
    return uVar6;
  }
  sub_main_00171EE4();
  return uVar6;
}

