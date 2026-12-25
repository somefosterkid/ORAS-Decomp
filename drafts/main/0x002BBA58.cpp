//@flags: fpreg
//! 0x002BBA58 sub_main_002BBA58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00132F60(...);
extern "C" void sub_main_0016008C(...);
extern "C" void sub_main_00160570(...);
extern "C" void sub_main_001707F0(...);
extern "C" int sub_main_00183FA0(...);
extern "C" undefined8 sub_main_00200D18(...);
extern "C" int sub_main_002C3940(...);
extern "C" int sub_main_002C2640(...);
extern "C" int sub_main_002C3F38(...);
extern u32 * data_002BB9DC;
extern int data_002BB9E8;
extern undefined4 data_002BB9EC;
extern "C" int sub_main_002BBA58(u8 *param_1,undefined1 param_2,uint param_3,uint param_4,undefined4 param_5, undefined8 param_6,undefined8 param_7)
{
  undefined8 param_6_c = param_6;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_58[48];
  undefined2 uStack_50;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x1d) = param_2;
  *(char *)(param_1 + 0x1f) = (char)param_3;
  *(uint *)(param_1 + 0x18) = param_4;
  if (0xc < param_3) {
    if (*data_002BB9DC != 0) {
      param_4 = (uint)*(byte *)(param_1 + 0x1f);
      param_3 = 0;
    }
    *(undefined1 *)(param_1 + 0x1f) = 0xc;
  }
  iVar3 = data_002BB9E8;
  *(undefined4 *)(data_002BB9E8 + 0x28) = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined1 *)(param_1 + 0x1f);
  *(undefined1 *)(iVar3 + 0x2c) = uVar1;
  sub_main_00132F60(param_1 + 0x94,uVar1,param_3,param_4);
  iVar3 = sub_main_002C3F38(*(undefined1 *)(param_1 + 0x1d),*(undefined1 *)(param_1 + 0x1f),
                            *(undefined4 *)(param_1 + 0x18),param_5,(int)param_6_c,
                            (int)((ulonglong)param_6_c >> 0x20),(int)param_7,
                            (int)((ulonglong)param_7 >> 0x20));
  if ((-1 < iVar3) && (iVar3 = sub_main_002C3940(param_1 + 0x20), -1 < iVar3)) {
    sub_main_0016008C(param_1 + 0x94);
    uVar2 = data_002BB9EC;
    sub_main_002C3940(data_002BB9EC);
    sub_main_00183FA0(auStack_58,param_1 + 100,0x30);
    *(undefined2 *)(param_1 + 0x6e) = 0;
    sub_main_002C2640(uVar2);
    *(undefined2 *)(param_1 + 4) = uStack_50;
    sub_main_001707F0();
    uVar4 = sub_main_00200D18();
    sub_main_00160570();
    iVar3 = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
  }
  return iVar3;
}

