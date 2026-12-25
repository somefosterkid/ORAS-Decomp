//@flags: fpreg
//! DllTradelist:0x00001E60 sub_DllTradelist_00001E60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTradelist_000002E8(int);
extern "C" int sub_DllTradelist_000002F0(void);
extern "C" int sub_DllTradelist_000002F8(int);
extern "C" int sub_DllTradelist_00000300(void);
extern "C" int sub_DllTradelist_00000308(int);
extern "C" int sub_DllTradelist_00000310(void);
extern "C" int sub_DllTradelist_00000318(int);
extern "C" int sub_DllTradelist_00000320(...);
extern "C" int sub_DllTradelist_00000328(...);
extern "C" int sub_DllTradelist_00000330(...);
extern int data_00002734;
extern int data_00002738;
extern "C" undefined4 sub_DllTradelist_00001E60(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)(param_1 + 0x2c78);
  iVar1 = *piVar5;
  piVar6 = (int *)(param_1 + 0x2730);
  switch (iVar1) {
  case 0:
      {
    iVar4 = *piVar6;
    iVar1 = sub_DllTradelist_000002E8(*(undefined4 *)(iVar4 + 0xb54));
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = 0;
    do {
      if ((*(int *)(iVar4 + iVar1 * 4 + 0x10e4) != 0) &&
         (iVar2 = sub_DllTradelist_000002F0(), iVar2 == 0)) {
        return 2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    if ((*(char *)(iVar4 + 0x134) == '\x01') &&
       (iVar1 = sub_DllTradelist_000002F8(*(undefined4 *)(iVar4 + 0x130)), iVar1 == 0)) {
      return 2;
    }
    iVar1 = *piVar6;
    if ((*(int *)(iVar1 + 0x130) != 0) && (iVar4 = sub_DllTradelist_00000300(), iVar4 == 0)) {
      return 2;
    }
    piVar3 = (int *)(param_1 + 0x2c64);
    *(undefined1 *)(iVar1 + 0x134) = 0;
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      iVar4 = sub_DllTradelist_00000308(*(undefined4 *)(iVar1 + 4));
      if (iVar4 != 0) {
        sub_DllTradelist_00000310();
        return 2;
      }
      sub_DllTradelist_00000318(*(undefined4 *)(iVar1 + 4));
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x14))((int *)*piVar3);
        *piVar3 = 0;
      }
    }
    iVar1 = *piVar6;
    if (*(char *)(iVar1 + 0xb5c) != '\0') {
      *(undefined1 *)(iVar1 + 0xb5c) = 0;
      return 2;
    }
    if (*(char *)(iVar1 + 0x12cc) == '\0') {
      if (*(int *)(iVar1 + 0x10e4) != 0) {
        sub_DllTradelist_00000320
                  (*(int *)(iVar1 + 0x10e4),*(undefined4 *)(*(int *)(iVar1 + 0xb6c) + 0x38));
      }
      if (*(int *)(iVar1 + 0x10e8) != 0) {
        sub_DllTradelist_00000320
                  (*(int *)(iVar1 + 0x10e8),*(undefined4 *)(*(int *)(iVar1 + 0xb6c) + 0x38));
      }
      sub_DllTradelist_00000328
                (*(undefined4 *)(*(int *)(iVar1 + 0xb6c) + 0x38),*(undefined4 *)(iVar1 + 0x3AC));
      *(undefined1 *)(iVar1 + 0x12cc) = 1;
      return 2;
    }
    iVar1 = *piVar5 + 1;
      }
      break;
  case 1:
      {
    iVar1 = 2;
      }
      break;
  default:
      {
      if (iVar1 == 2) {
        if (*(int *)(param_1 + 0x2c6c) != 0) {
          _ZdlPv();
          *(int *)(param_1 + 0x2c6c) = 0;
        }
        piVar3 = *(int **)(param_1 + 0x2c68);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
          *(int *)(param_1 + 0x2c68) = 0;
        }
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 0x18))((int *)*piVar6);
          *piVar6 = 0;
        }
        piVar6 = *(int **)(&data_00002734 + param_1);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        *(int *)(&data_00002734 + param_1) = 0;
        sub_DllTradelist_00000330(&data_00002738 + param_1);
        *piVar5 = *piVar5 + 1;
      }
      return *(undefined4 *)(param_1 + 0xc);
      }
      break;
  }
  *piVar5 = iVar1;
  return 2;
}

