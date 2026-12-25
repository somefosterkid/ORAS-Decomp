//! 0x0023A6F0 sub_main_0023A6F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0023C6DC(...);
extern "C" int sub_main_0026E690(...);
extern "C" void sub_main_0029F56C(...);
extern "C" undefined4 sub_main_002A3D78(...);
extern "C" undefined4 sub_main_002A3E8C(...);
extern undefined4 data_0023A93C;
extern u32 data_0023A940[];
extern "C" void sub_main_0023A6F0(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  
  iVar2 = sub_main_0017F058();
  uVar1 = data_0023A93C;
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),param_1[0x45]);
  if (iVar2 == 0) {
    uStack_2c = *data_0023A940;
    uStack_28 = data_0023A940[1];
    puStack_24 = ((int *)"");
    uStack_30 = data_0023A93C;
    sub_main_00178FC0(param_1,&uStack_30);
    return;
  }
  sub_main_00163BAC(&uStack_38);
  if (uStack_34 < (uint)param_1[0x57] ||
      param_1[0x57] - uStack_34 < (uint)(uStack_38 <= (uint)param_1[0x56])) {
    while (param_1[0x38] != 0) {
      if (*(char *)(param_1[0x84] + 0x34) == '\0') {
        sub_main_002A3E8C(param_1 + 0x22,*(int *)param_1[0x37] + 0x28,0x10,*(int *)param_1[0x37] + 8
                          ,param_1[0x84]);
        piVar5 = *(int **)param_1[0x37];
        if (piVar5 != (int *)param_1[0x37]) {
          *(int *)piVar5[1] = *piVar5;
          *(int *)(*piVar5 + 4) = piVar5[1];
          param_1[0x38] = param_1[0x38] + -1;
          *piVar5 = param_1[0x34];
          param_1[0x34] = (int)piVar5;
        }
      }
      iVar2 = sub_main_0026E690(param_1 + 0x58,0);
      if ((iVar2 == 0) || (*(char *)(param_1[0x84] + 0x34) != '\x02')) break;
      *(undefined1 *)(param_1[0x84] + 0x34) = 0;
    }
    iVar2 = sub_main_0026E690(param_1 + 0x6e,0);
    if ((iVar2 != 0) && (*(char *)(param_1[0x85] + 0x34) == '\x02')) {
      if (*(int *)(param_1[0x85] + 8) == 0x10) {
        sub_main_0023C6DC(param_1 + 0x39);
        uVar3 = param_1[0x39] - 0x65;
        if (uVar3 < 3) {
          iVar2 = param_1[0x3a];
          iVar4 = param_1[0x3b];
          iVar6 = param_1[0x3c];
          param_1[uVar3 * 5 + 0x46] = param_1[0x39];
          param_1[uVar3 * 5 + 0x47] = iVar2;
          param_1[uVar3 * 5 + 0x48] = iVar4;
          param_1[uVar3 * 5 + 0x49] = iVar6;
          param_1[uVar3 * 5 + 0x4a] = param_1[uVar3 * 5 + 0x4a] + 1;
        }
      }
      *(undefined1 *)(param_1[0x85] + 0x34) = 0;
      sub_main_002A3D78(param_1 + 0x22,param_1 + 0x39,0x10,param_1 + 0x3d,param_1[0x85],1);
    }
    iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
    if (iVar2 == 0) {
      sub_main_0029F56C(param_1,10);
      return;
    }
    uStack_2c = *data_0023A940;
    uStack_28 = data_0023A940[1];
  }
  else {
    uStack_2c = *data_0023A940;
    uStack_28 = data_0023A940[1];
  }
  puStack_24 = ((int *)"");
  uStack_30 = uVar1;
  sub_main_00178FC0(param_1,&uStack_30);
  return;
}

