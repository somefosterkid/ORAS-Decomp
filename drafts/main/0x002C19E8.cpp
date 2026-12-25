//@flags: fpreg
//! 0x002C19E8 sub_main_002C19E8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178170(int *param_1);
extern "C" void sub_main_002BC4E4(u8 *);
extern "C" void sub_main_002BDE90(int param_1,undefined4 param_2);
extern "C" int sub_main_002BEBE0(void);
extern "C" uint sub_main_002C2054(u8 *);
extern "C" int sub_main_002C2298(int);
extern "C" int sub_main_003B8178(int);
extern "C" int sub_main_003B81B8(int);
extern int data_002C1BE0;
extern u8 data_002C1BE4;
extern u32 * data_002C1BE8;
extern "C" void sub_main_002C19E8(u8 *param_1)
{
  s8 iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x1196) != '\0') {
    sub_main_002C2054(param_1 + 0x1188);
  }
  piVar2 = (int *)(param_1 + 0x2a70);
  bVar4 = *(char *)(param_1 + 0x2a6f) != '\0';
  iVar1 = 0;
  if (bVar4) {
    iVar1 = *piVar2;
  }
  if (bVar4 && iVar1 != 0) {
    sub_main_002BEBE0();
  }
  sub_main_002BC4E4(param_1);
  iVar1 = data_002C1BE0;
  *(undefined2 *)(param_1 + 0x1150) = 0;
  sub_main_002BDE90(*(undefined4 *)(iVar1 + param_1),0);
  if (*(char *)(data_002C1BE4 + param_1) != '\0') {
    iVar1 = *(int *)(param_1 + 0x2940);
    if (iVar1 != 0) {
      sub_main_003B8178(iVar1);
      sub_main_003B81B8(iVar1);
      *(int *)(param_1 + 0x2940) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x2944);
    if (iVar1 != 0) {
      sub_main_003B8178(iVar1);
      sub_main_003B81B8(iVar1);
      *(int *)(param_1 + 0x2944) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x2948);
    if (iVar1 != 0) {
      sub_main_003B8178(iVar1);
      sub_main_003B81B8(iVar1);
      *(int *)(param_1 + 0x2948) = 0;
    }
  }
  bVar4 = *(char *)(param_1 + 0x2a6f) != '\0';
  iVar1 = 0;
  if (bVar4) {
    iVar1 = *piVar2;
  }
  if (bVar4 && iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 0x2edc);
    sub_main_00178170(piVar3);
    if (*piVar3 != 0) {
      armintr_svc35();
      *piVar3 = 0;
    }
    if (*(int *)(iVar1 + 0x2ed8) != 0) {
      armintr_svc35();
      *(int *)(iVar1 + 0x2ed8) = 0;
    }
    sub_main_002C2298(iVar1);
    *piVar2 = 0;
  }
  *data_002C1BE8 = 0;
  return;
}

