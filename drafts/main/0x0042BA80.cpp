//! 0x0042BA80 sub_main_0042BA80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001122E4(...);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" void sub_main_00139C5C(int param_1,uint param_2);
extern "C" int sub_main_0013F8DC(int param_1);
extern "C" undefined4 * sub_main_0014E424(...);
extern "C" undefined4 sub_main_00160B24(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_002A6A78(...);
extern "C" undefined4 sub_main_002A7138(...);
extern "C" int sub_main_00421C24(...);
extern u8 data_00310256[];
extern int data_006F006D;
extern u32 data_0065006B[];
extern u32 data_0075006B[];
extern int data_0069006A;
extern u8 data_00610072[];
extern undefined4 data_0042BE28[];
extern undefined4 data_0042BE2C[];
extern "C" undefined4 sub_main_0042BA80(u8 *param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 *iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *(int *)(param_1 + 0x20);
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 0:
    if (*(char *)(param_1 + 0xfd) != '\0') {
      return 1;
    }
    return 0;
  case 1:
    piVar2 = (int *)*data_0065006B;
    if ((piVar2[9] == 3) &&
       (iVar7 = (**(code **)(*piVar2 + 0x10))
                          (piVar2,1,4,*(undefined4 *)(*(int *)(data_00310256 + 0x28) + 0x108c),
                           &data_006F006D,0xd,0,0,0), -1 < iVar7)) goto code_r0x0042b7e4;
    sub_main_00421C24(*data_0075006B);
    iVar7 = *(int *)(param_1 + 0xf4) + -1;
    *(int *)(param_1 + 0xf4) = iVar7;
    if (-1 < iVar7) {
      return 0;
    }
    sub_main_00421C24(*data_0075006B);
    goto code_r0x0042b8ac;
  case 2:
    if (*(char *)(*data_0075006B + 0x4b) == '\0') {
      sub_main_002A7138(&data_0069006A,1);
      goto code_r0x0042b7e4;
    }
    goto code_r0x0042b8ac;
  case 3:
    if (*(char *)(*data_0075006B + 0x4b) != '\0') goto code_r0x0042b8ac;
    piVar2 = *(int **)(data_00610072 + *(int *)(iVar7 + 0x18));
    if ((piVar2 != (int *)0x0) &&
       (iVar7 = (**(code **)(*piVar2 + 8))(piVar2,*(int *)(iVar7 + 0x18) + 0x5140,0xb8), iVar7 == 0)
       ) {
      return 0;
    }
code_r0x0042ba48:
    iVar7 = *(int *)(param_1 + 0xf0) + 1;
    break;
  case 4:
  case 9:
    if (*(char *)(param_1 + 0x38) == '\x01') {
      sub_main_00160B24(param_1 + 0x28,4);
    }
    if (*(char *)(param_1 + 0xfd) == '\0') {
      return 0;
    }
code_r0x0042b8ac:
    *(undefined4 *)(param_1 + 0xf0) = 0;
    return 1;
  case 5:
    iVar3 = sub_main_001235A8(0x100,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10));
    if (iVar3 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
      puVar6 = (undefined4 *)sub_main_0014E424(iVar3,uVar5,0x1000,1);
      *(undefined1 *)(puVar6 + 10) = 0;
      *(undefined4 * *)puVar6 = data_0042BE28;
      puVar4 = (undefined4 *)sub_main_001235A8(0x20,uVar5);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 * *)puVar4 = data_0042BE2C;
        sub_main_001122E4();
      }
      ((undefined4 * *)puVar6)[0x3f] = puVar4;
    }
    *(undefined4 **)(param_1 + 0x88) = puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[0xb] = iVar7;
      sub_main_00139C5C(*(undefined4 *)(param_1 + 0x88),0x13);
    }
code_r0x0042b7e4:
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    return 0;
  case 6:
    if (*(int *)(param_1 + 0x88) == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *(undefined1 *)(*(int *)(param_1 + 0x88) + 0x28) = 1;
    }
    iVar7 = sub_main_0013F8DC(*(undefined4 *)(param_1 + 0x88));
    if (iVar7 != 0) {
      return 0;
    }
    cVar1 = *(char *)(*data_0075006B + 0x4b);
    bVar8 = cVar1 == '\0';
    if (bVar8) {
      cVar1 = *(char *)(param_1 + 8);
    }
    if (bVar8 && cVar1 == '\0') {
      iVar7 = *(int *)(param_1 + 0xf0) + 1;
    }
    else {
      iVar7 = 9;
    }
    *(int *)(param_1 + 0xf0) = iVar7;
    if (*(int **)(param_1 + 0x88) == (int *)0x0) {
      return 0;
    }
    (**(code **)(**(int **)(param_1 + 0x88) + 4))(*(int **)(param_1 + 0x88));
    return 0;
  case 7:
    sub_main_0017100C(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0xf8) = 300;
    iVar7 = sub_main_002A6A78(param_1 + 0x28,
                              *(int *)(*(int *)(data_00310256 + 0x28) + 0x1090) + 0x74);
    if (iVar7 != 0) goto code_r0x0042ba48;
    sub_main_00421C24(*data_0075006B);
    iVar7 = 9;
    break;
  case 8:
    if (*(char *)(param_1 + 0xfd) == '\0') {
      switch(*(undefined1 *)(param_1 + 0x38)) {
      case 0:
      case 2:
        *(undefined1 *)(iVar7 + 0x108) = 1;
        break;
      default:
        return 0;
      case 3:
        iVar7 = *(int *)(param_1 + 0xf8) + -1;
        *(int *)(param_1 + 0xf8) = iVar7;
        if (iVar7 != 0) {
          return 0;
        }
        sub_main_00421C24(*data_0075006B);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x106) = 1;
      *(undefined4 *)(param_1 + 0xf0) = 4;
      return 0;
    }
    iVar7 = 9;
    break;
  default:
    goto LAB_0042bb38;
  }
  *(int *)(param_1 + 0xf0) = iVar7;
LAB_0042bb38:
  return 0;
}

