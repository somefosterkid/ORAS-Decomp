//@flags: fpreg
//! 0x00276800 sub_main_00276800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" bool sub_main_0056CD10(undefined1 *);
extern u32 data_00598B7C[];
extern undefined4 data_005D52E4[];
extern u8 data_005D66D0[];
extern u8 data_00669A78[];
extern u8 data_00669B30[];
template <class P, class A0> static inline int ihvc_0x10(P p, A0 a0) { return (**(code **)(*p + 0x10))(p, a0); }
extern "C" void sub_main_00276800(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  f32 uVar6;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28[3];
  int *puStack_1c;
  
  uStack_3c = *(undefined4 *)(data_00669B30 + 4);
  puVar2 = (undefined4 *)sub_main_002A1348((undefined4 *)auStack_38,&uStack_3c);
  *(undefined4 * *)puVar2 = data_005D52E4;
  sub_main_0056CD10(auStack_38);
  iVar5 = ((int)data_00669A78);
  uVar6 = *(f32 *)(param_1 + 0x80);
  iVar1 = ((int)data_00669A78);
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    piVar4 = (int *)(iVar5 + 0xc);
  }
  else {
    piVar4 = (int *)(*(int *)(iVar5 + 8) + iVar3 * 4);
  }
  if (*piVar4 != 0) {
    undefined4 uStack_40;
    iVar5 = sub_main_00171F48();
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)(iVar1 + 0xc);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar5 * 4);
    }
    uStack_40 = uVar6;
    ihvc_0x10((int *)*puVar2, &uStack_40);
  }
  uStack_28[1] = *data_00598B7C;
  uStack_28[2] = data_00598B7C[1];
  puStack_1c = ((int *)"");
  uStack_28[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,uStack_28);
  _ZN22Unk_main_Base_002A146CD1Ev((undefined4 *)auStack_38);
  return;
}

