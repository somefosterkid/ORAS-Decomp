//! 0x00288100 sub_main_00288100
#include "types.h"
extern "C" int sub_00205C84(...);
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" int sub_main_00178DF4(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" void sub_main_00240B78(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" int sub_main_0029F604(...);
extern u32 data_005AB9D8[];
extern undefined4 data_005D66D0[];
extern int data_0028823C;
extern "C" void sub_main_00288100(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  sub_main_00163EB4(param_1 + 0x16c,&uStack_1c,param_3,param_4,param_1);
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x16c);
  if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x198) + 0x78) != 0)) {
    sub_main_0017100C(param_1 + 0x88);
    if ((iVar1 = sub_main_00178DF4(*(int *)(param_1 + 0x198),param_1 + 0x88,
                              *(undefined4 *)(*(int *)(param_1 + 0x198) + 0x78))) != 0) {
      sub_main_0029F604(param_1);
      puVar2 = (undefined4 *)sub_main_0018490C(0x10);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = *data_005AB9D8;
        uVar5 = data_005AB9D8[1];
        *(undefined4 * *)puVar2 = data_005D66D0;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        ((int * *)puVar2)[3] = &data_0028823C;
      }
      sub_main_00240B78(param_1,param_1 + 0x88,puVar2);
      return;
    }
  }
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x2f0) != 0) {
      sub_main_00163EB4(*(int *)(param_1 + 0x2f0),param_1 + 0x16c);
    }
    iVar3 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x16c);
    if (!(iVar3 == 0)) {
      **(undefined4 **)(param_1 + 0x84) = *(undefined4 *)(*(int *)(param_1 + 0x198) + 0x78);
      sub_00205C84(iVar1,*(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),
                   *(undefined4 *)(param_1 + 0x174));
    }
    else {
      sub_00170DAC(iVar1,*(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),
                   *(undefined4 *)(param_1 + 0x174));
    }
  }
  sub_main_0029F5F8(param_1);
  return;
}

