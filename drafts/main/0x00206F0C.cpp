//! 0x00206F0C sub_main_00206F0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(int *);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(u8 *, int *);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_00206D90(void);
extern "C" void sub_main_0029F56C(u8 *, int);
extern "C" int sub_main_0029F5F8(u8 *);
extern "C" void sub_main_002AE568(u8 *, int);
extern "C" int sub_main_002E6734(void);
extern "C" int sub_main_002E69A8(u8 *, int, undefined4 *, int);
extern u8 data_00597E34[];
extern u8 data_005D66D0[];
extern u8 data_0020707C[];
extern int data_00207080;
extern int data_00207084;
extern int data_00207088;
extern undefined4 data_0020708C;
extern undefined4 data_00207090;
extern "C" void sub_main_00206F0C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c[6];
  undefined1 auStack_24 [4];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  uStack_3c[0] = 0;
  uStack_3c[1] = 0;
  uStack_3c[2] = 0;
  uStack_3c[3] = 0;
  uStack_3c[4] = 0;
  uStack_3c[5] = 0;
  sub_main_00206D90();
  uStack_40 = 0;
  if (*(char *)(param_1 + 0x2b8) == '\0') {
    iVar1 = sub_main_002E69A8(param_1 + 0x118,*(undefined4 *)(param_1 + 0xe4),uStack_3c,0);
  }
  else {
    iVar1 = sub_main_002E6734();
  }
  if ((u32)(-1) < (u32)iVar1) {
    uStack_1c = *(undefined4 *)(data_00597E34 + 0x1c);
    uStack_18 = *(undefined4 *)(data_00597E34 + 0x20);
    puStack_14 = ((int *)"");
    iStack_20 = ((int)data_005D66D0);
    sub_main_00178FC0(param_1,&iStack_20);
    return;
  }
  if (iVar1 != data_00207088) {
    uStack_40 = data_00207090;
    uVar2 = sub_main_00173464(auStack_24,&uStack_40);
    sub_main_002AE568(param_1,uVar2);
    return;
  }
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0xe0));
  if (iVar1 == 0) {
    sub_main_0029F5F8(param_1);
    return;
  }
  iVar1 = sub_main_0017F058();
  uVar2 = ((undefined4)0x8001000B);
  if ((*(char *)(iVar1 + 0x30) == '\0') &&
     ((*(int *)(param_1 + 0xf8) == -1 ||
      (sub_main_00163BAC(&iStack_20),
      iStack_20 - *(int *)(param_1 + 0x100) < *(int *)(param_1 + 0xf8))))) {
    sub_main_0029F56C(param_1,0xfa);
    return;
  }
  uStack_40 = uVar2;
  uVar2 = sub_main_00173464(auStack_24,&uStack_40);
  sub_main_002AE568(param_1,uVar2);
  return;
}

