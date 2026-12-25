//@flags: fpreg
//! 0x0024C0E8 sub_main_0024C0E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0024C668(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern u8 data_005AB868[];
extern u8 data_005D66D0[];
extern int data_0024C258;
template <class P, class A0> static inline int ihvc_8(P p, A0 a0) { return (**(code **)(*p + 8))(p, a0); }
extern "C" void sub_main_0024C0E8(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_0024C668(param_1);
    return;
  }
  sub_main_0017100C(param_1 + 0x130);
  puVar2 = (undefined4 *)sub_main_0018490C(0x10);
  uStack_30 = ((undefined4)data_005D66D0);
  iVar1 = ((int)data_005AB868);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(((int)data_005AB868) + 0x80);
    uVar5 = *(undefined4 *)(((int)data_005AB868) + 0x84);
    *puVar2 = ((undefined4)data_005D66D0);
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    ((int * *)puVar2)[3] = &data_0024C258;
  }
  sub_main_00240B78(param_1,param_1 + 0x130,puVar2);
  iVar3 = ihvc_8(*(int **)(param_1 + 0x1a8), param_1 + 0x130)
  ;
  if (iVar3 == 0) {
    uStack_34 = ((undefined4)0x8001000D);
    puVar2 = (undefined4 *)sub_main_00173464(auStack_40,&uStack_34);
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    sub_main_0029F5F8(param_1);
    iVar1 = sub_main_0017F058();
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar1 != 0) {
      sub_main_00178584(iVar1,3,uVar4,uVar5,uVar6,1);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x140) == '\x01') {
      sub_main_0029F604(param_1);
      return;
    }
    uStack_2c = *(undefined4 *)(iVar1 + 0x80);
    uStack_28 = *(undefined4 *)(iVar1 + 0x84);
    puStack_24 = &data_0024C258;
    sub_main_00178FC0(param_1,&uStack_30);
  }
  return;
}

