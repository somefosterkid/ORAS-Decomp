//! 0x0024C260 sub_main_0024C260
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_004B0BFC(...);
extern int data_0024C4B4;
extern undefined4 data_0024C4B8;
extern int data_0024C4BC;
extern "C" void sub_main_0024C260(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  undefined1 auStack_20 [12];
  
  iVar2 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x68));
  uVar1 = data_0024C4B8;
  iVar2 = data_0024C4B4;
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0xe0) == '\x02') {
      iVar3 = *(int *)(param_1 + 0x1a8);
      if (iVar3 != 0) {
        sub_main_004B0BFC(auStack_20,param_1 + 0xac);
        sub_main_0017F424(iVar3 + 0x10,auStack_20);
        sub_main_0018627C(auStack_20);
        uStack_2c = *(undefined4 *)(iVar2 + 0x88);
        uStack_28 = *(undefined4 *)(iVar2 + 0x8c);
        puStack_24 = &data_0024C4BC;
        uStack_30 = uVar1;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      }
      switch(*(undefined1 *)(param_1 + 0x88)) {
      case 0:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0x98);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0x9c);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 1:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0xa0);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0xa4);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 2:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0x90);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0x94);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 3:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0xa8);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0xac);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 4:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0xb0);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0xb4);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 5:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0xb8);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0xbc);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      case 6:
        uStack_2c = *(undefined4 *)(data_0024C4B4 + 0xc0);
        uStack_28 = *(undefined4 *)(data_0024C4B4 + 0xc4);
        puStack_24 = &data_0024C4BC;
        uStack_30 = data_0024C4B8;
        sub_main_00178FC0(param_1,&uStack_30);
        return;
      }
    }
    else {
      uStack_2c = *(undefined4 *)(data_0024C4B4 + 0x80);
      uStack_28 = *(undefined4 *)(data_0024C4B4 + 0x84);
      puStack_24 = &data_0024C4BC;
      uStack_30 = data_0024C4B8;
      sub_main_00178FC0(param_1,&uStack_30);
    }
    return;
  }
  piVar4 = *(int **)(param_1 + 0x90);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  sub_main_00160B24(param_1 + 0xd0,4);
  if (*(int **)(param_1 + 0x1a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 4))(*(int **)(param_1 + 0x1a8));
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  *(undefined1 *)(param_1 + 0x22) = 5;
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
    return;
  }
  return;
}

