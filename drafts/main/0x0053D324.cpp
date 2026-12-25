//! 0x0053D324 sub_main_0053D324
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017119C(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0053BFE8(...);
extern undefined4 data_0053D480;
extern u32 *data_00597540;
extern undefined4 data_0053D488;
extern u32 data_0059768C[];
extern undefined4 data_005D66D0;
template <class P, class A0, class A1> static inline int ihvc_0xc(P p, A0 a0, A1 a1) { return (**(code **)(*p + 0xc))(p, a0, a1); }
extern "C" void sub_main_0053D324(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38[3];
  int *puStack_2c;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  u8 *iStack_18;
  undefined4 auStack_14 [2];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    uStack_3c = data_0053D480;
    uVar2 = sub_main_00173464(&iStack_48,&uStack_3c);
    sub_main_0053BFE8(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x90) == '\x02') {
    for (iVar1 = *(int *)(param_1 + 0x110); *(int *)(param_1 + 0x114) != iVar1; iVar1 = iVar1 + 0x18
        ) {
    }
    if (*(int *)(param_1 + 0x110) == *(int *)(param_1 + 0x114)) {
      *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_1 + 0xfc);
      sub_main_0017119C(&iStack_48);
      auStack_14[0] = *data_00597540;
      iStack_18 = param_1 + 0x280;
      uVar2 = (**(code **)(iStack_48 + 0x18))(&iStack_48,&iStack_18,auStack_14,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar2;
      iStack_48 = *(int *)(param_1 + 0x290);
      uStack_44 = *(undefined4 *)(param_1 + 0x294);
      ihvc_0xc(*(int **)(param_1 + 0x3ec), param_1 + 0x280, 0)
      ;
      uStack_1c = data_0053D488;
      uVar2 = sub_main_00173464(auStack_28,&uStack_1c);
      sub_main_0053BFE8(param_1,uVar2);
    }
    auStack_38[1] = *data_0059768C;
    auStack_38[2] = data_0059768C[1];
    puStack_2c = ((int *)"");
    auStack_38[0] = data_005D66D0;
    sub_main_00178FC0(param_1,auStack_38);
    return;
  }
  iStack_48 = *(int *)(param_1 + 0xb8);
  uStack_44 = *(undefined4 *)(param_1 + 0xbc);
  uStack_40 = *(undefined4 *)(param_1 + 0xc0);
  sub_main_0053BFE8(param_1,&iStack_48);
  return;
}

