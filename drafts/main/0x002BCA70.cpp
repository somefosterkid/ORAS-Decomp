//! 0x002BCA70 sub_main_002BCA70
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" uint sub_main_00171F48(...);
extern "C" undefined4 sub_main_001788F4(...);
extern "C" uint sub_main_00178C44(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 sub_main_0018A70C(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" void sub_main_00204B38(...);
extern "C" void sub_main_002054A8(...);
extern "C" undefined2 sub_main_004AADF8(...);
extern u8 data_002E021C[];
extern int data_00640025;
extern "C" void sub_main_002BCA70(Unk_main_vtable_005DAC48 *param_1,uint param_2)
{
  uint param_2_c = param_2;
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = sub_main_00171F48();
  if (uVar2 == 0) {
    iVar3 = ((int)data_002E021C) + 4;
  }
  else {
    iVar3 = **(int **)(((int)data_002E021C) + 0x44);
    if ((uint)((*(int **)(((int)data_002E021C) + 0x44))[1] - iVar3 >> 2) <= uVar2) {
      uVar4 = sub_main_001788F4(&data_00640025, 0x49, 0xe0000003);
      goto code_r0x002bc8c8;
    }
    iVar3 = *(int *)(iVar3 + uVar2 * 4);
  }
  uVar4 = *(undefined4 *)(iVar3 + 8);
code_r0x002bc8c8:
  uVar2 = sub_main_00178C44(uVar4);
  sub_main_00204B38(param_1,uVar2);
  sub_main_002054A8((uint)param_1,param_2_c);
  sub_main_004AADF8(param_1);
  {
    Unk_main_vtable_005DA894 UStack_18;
    sub_main_0017F3C8(&UStack_18);
    uVar1 = sub_main_004AADF8(param_1);
    sub_main_0018BEA0(&UStack_18, 0x0,uVar1);
    sub_main_0018A70C(param_1,UStack_18.field_4);
    _ZN21Unk_main_Member18627CD1Ev(&UStack_18);
  }
  return;
}

