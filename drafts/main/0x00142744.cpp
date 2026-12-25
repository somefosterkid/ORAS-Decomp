//@flags: fpreg
//! 0x00142744 sub_main_00142744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00153554(void);
extern "C" void sub_main_001537B4(void);
extern "C" int sub_main_00153B8C(...);
extern "C" void sub_main_00153BA8(void);
extern "C" void sub_main_00153F18(void);
extern "C" int sub_main_0015404C(...);
extern "C" void sub_main_00164EFC(void);
extern u8 data_0014289C[];
extern u8 data_001428A0[];
extern undefined4 data_0066E008[];
extern "C" void sub_main_00142744(void)
{
  undefined4 *puVar1;
  u8 *iVar2;
  u8 *uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = data_0014289C;
  if (*(char *)(data_0014289C + 0x10) != '\0') {
    sub_main_0015404C();
    sub_main_00153BA8();
    sub_main_001537B4();
    sub_main_00153F18();
    sub_main_00153554();
    sub_main_00153B8C();
    *(undefined1 *)(iVar2 + 0x10) = 0;
    sub_main_00164EFC();
    puVar4 = data_0066E008;
    uVar3 = data_001428A0;
    iVar6 = 0;
    do {
      puVar5 = *(undefined4 **)(iVar2 + iVar6 * 4 + 0x1c);
joined_r0x001421a8:
      puVar1 = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar1[0x10];
        if (puVar1[1] != 0) goto code_r0x001421bc;
        goto LAB_001421d8;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x20);
    iVar6 = 0;
    do {
      puVar5 = *(undefined4 **)(iVar2 + iVar6 * 4 + 0xa4);
joined_r0x0014221c:
      puVar1 = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar1[6];
        if (puVar1[1] != 0) goto code_r0x00142230;
        goto LAB_0014224c;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x20);
    if ((code *)puVar4[1] != (code *)0x0) {
      (*(code *)puVar4[1])(0x10000,0x100,0,puVar4[4]);
    }
    puVar4[4] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
  }
  return;
code_r0x001421bc:
  if ((code *)puVar4[1] != (code *)0x0) {
    (*(code *)puVar4[1])(0x10000,uVar3,*puVar1);
LAB_001421d8:
    if ((code *)puVar4[1] != (code *)0x0) {
      (*(code *)puVar4[1])(0x10000,0x100,0,puVar1);
    }
  }
  goto joined_r0x001421a8;
code_r0x00142230:
  if ((code *)puVar4[1] != (code *)0x0) {
    (*(code *)puVar4[1])(puVar1[5],0x104,*puVar1);
LAB_0014224c:
    if ((code *)puVar4[1] != (code *)0x0) {
      (*(code *)puVar4[1])(0x10000,0x100,0,puVar1);
    }
  }
  goto joined_r0x0014221c;
}

