//@flags: fpreg
//! 0x002BB494 sub_main_002BB494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00132F60(u8 *);
extern "C" void sub_main_0016008C(u8 *);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
extern "C" int sub_main_00183FA0(...);
extern "C" undefined8 sub_main_00200D18(void);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(int);
extern "C" int sub_main_002C3FE0(u8 *, int, int, int);
extern int data_00695078;
extern undefined4 data_00687FF0;
extern int data_002BB5D8;
extern int data_002BB5D0;
extern "C" int sub_main_002BB494(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int aiStack_48[12];
  undefined2 uStack_40;
  int aiStack_48_s [2];
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  sub_main_00132F60(param_1 + 0x94);
  iVar4 = sub_main_002C3FE0(param_2,1,param_3,param_4);
  iVar1 = data_00695078;
  if (-1 < iVar4) {
    uVar3 = 0;
    if (*(char *)(param_2 + 8) != '\0') {
      uVar3 = *(undefined1 *)(param_2 + 0x14);
    }
    *(undefined1 *)(param_1 + 0x1d) = uVar3;
    uVar5 = 0;
    if (*(char *)(param_2 + 8) != '\0') {
      uVar5 = *(uint *)(param_2 + 0x10);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    *(uint *)(param_1 + 0x18) = uVar5;
    uVar3 = 0;
    if (*(char *)(param_2 + 8) != '\0') {
      uVar3 = *(undefined1 *)(param_2 + 0x1d);
    }
    *(undefined1 *)(param_1 + 0x1f) = uVar3;
    uVar3 = 0;
    if (*(char *)(param_2 + 8) != '\0') {
      uVar3 = (undefined1)*(undefined2 *)(param_2 + 6);
    }
    *(undefined1 *)(param_1 + 0x20) = uVar3;
    *(uint *)(iVar1 + 0x28) = uVar5;
    *(undefined1 *)(iVar1 + 0x2c) = *(undefined1 *)(param_1 + 0x1f);
    sub_main_0016008C(param_1 + 0x94);
    uVar2 = data_00687FF0;
    sub_main_002C25B4(data_00687FF0);
    sub_main_00183FA0(aiStack_48,param_1 + 100,0x30);
    *(undefined2 *)(param_1 + 0x6e) = 0;
    sub_main_002C2640(uVar2);
    iVar4 = data_002BB5D8;
    if (aiStack_48_s[0] == 9) {
      *(undefined2 *)(param_1 + 4) = uStack_40;
      sub_main_001707F0();
      uVar6 = sub_main_00200D18();
      sub_main_00160570();
      *(undefined8 *)(param_1 + 0x10) = uVar6;
      iVar4 = 0;
    }
  }
  return iVar4;
}

