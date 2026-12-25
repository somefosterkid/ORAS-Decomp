//@flags: fpregO2
//! 0x0028ADF8 sub_main_0028ADF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(u8 *, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017660C(u8 *, undefined1 *);
extern "C" int sub_main_0029F5F8(u8 *);
extern "C" void sub_main_002AF990(undefined1 *, int *, int, int);
extern "C" int sub_main_002AFB80(int);
extern "C" undefined4 *sub_main_002AFDF4(undefined1 *);
extern "C" undefined4 *sub_main_002AFEB8(undefined1 *);
extern "C" int sub_main_002B0000(int, undefined1 *);
extern "C" void sub_main_0028ADF8(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  char cStack_2c;
  undefined1 auStack_18 [4];
  
  piVar1 = *(int **)(param_1 + 0x2b8);
  if (piVar1 != (int *)0x0) {
    puVar5 = (uint *)(piVar1 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar7 = (bool)((void)(puVar5), 1);
    } while (!bVar7);
    *puVar5 = uVar4;
    bVar7 = uVar4 == 0;
    if (bVar7) {
      uVar4 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar7 && uVar4 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(undefined4 *)(param_1 + 0x2b8) = 0;
  }
  auStack_18[0] = 1;
  iVar2 = sub_main_0017660C(param_1 + 0x228,auStack_18);
  if (iVar2 != 0) {
    int iStack_14;
    undefined1 auStack_30 [4];
    sub_main_002AFB80(*(undefined4 *)(param_1 + 0xc0));
    iVar2 = *(int *)(param_1 + 0xc0);
    iVar6 = *(int *)(param_1 + 0xc4);
    sub_main_002AFDF4(auStack_30);
    sub_main_002B0000(iVar2,auStack_30);
    if (((*(char *)(iVar2 + 4) == '\0') &&
        (sub_main_002AF990(auStack_30,&iStack_14,4,1), cStack_2c == '\0')) &&
       (iStack_14 == iVar6 + 1)) {
      sub_main_002AFEB8(auStack_30);
    }
    else {
      undefined4 auStack_24 [3];
      sub_main_002AFEB8(auStack_30);
      auStack_24[0] = ((int)0x8005000A);
      uVar3 = sub_main_00173464(auStack_30,auStack_24);
      sub_main_00163EB4(param_1 + 0x228,uVar3);
    }
    piVar1 = *(int **)(param_1 + 0x1a0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x84))(piVar1,*(int *)(param_1 + 0xb8) + 0x34);
    }
  }
  *(undefined1 *)(param_1 + 0x3b) = 5;
  sub_main_0029F5F8(param_1);
  return;
}

