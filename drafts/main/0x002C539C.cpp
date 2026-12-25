//! 0x002C539C sub_main_002C539C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(undefined4 param_1,undefined4 param_2);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0016035C(...);
extern "C" void sub_main_00195078(...);
extern "C" int sub_main_002C5C0C(...);
extern "C" int sub_main_002C5D70(...);
extern undefined4 data_002C54C4;
extern int data_002C54C8;
extern int data_002C54CC;
extern int data_002C54D0;
extern u32 data_006172A8[];
extern "C" int sub_main_002C539C(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4, int param_5)
{
  undefined4 param_3_c = param_3;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined1 auStack_78 [40];
  undefined4 uStack_50;
  ushort auStack_4c [2];
  undefined1 auStack_48 [8];
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  param_3 = data_002C54C4;
  uStack_34 = param_1;
  puStack_30 = param_2;
  uStack_2c = param_3_c;
  uStack_28 = param_4;
  sub_main_00160294();
  iVar3 = data_002C54D0;
  iVar2 = data_002C54C8;
  iVar4 = data_002C54CC;
  if (*(char *)(data_002C54C8 + 1) != '\0') {
    if (*(char *)(data_002C54C8 + 1) != '\0') {
      uStack_8c = *(undefined4 *)(data_002C54C8 + 0xc);
      iVar4 = sub_main_002C5C0C(&uStack_8c,auStack_4c);
      if (iVar4 == iVar3) {
        if (iVar4 < 0) {
          sub_main_00125140(iVar4,0x2c5220);
        }
      }
    }
    if (-1 < iVar4) {
      iVar4 = 0;
      if ((auStack_4c[0] & param_4) != 0) {
        uStack_7e = 0;
        uStack_7c = (undefined2)(auStack_4c[0] & param_4);
        uStack_80 = 1;
        puStack_90 = (undefined2 *)*data_006172A8;
        uStack_8c = data_006172A8[1];
        sub_main_00195078(auStack_48,&puStack_90);
        sub_main_00195078(auStack_78,auStack_48);
        if (param_5 == 0) {
          param_5 = 0x6e;
        }
        uStack_50 = 0;
        uStack_7a = (undefined2)param_5;
        auStack_40[0] = *(undefined4 *)(iVar2 + 0xc);
        puStack_90 = &uStack_80;
        uStack_8c = 0xffffffff;
        uStack_88 = 0xff;
        iVar4 = sub_main_002C5D70(auStack_40,*param_2,param_1,uStack_2c);
        if (iVar4 == iVar3) {
          if (iVar4 < 0) {
            sub_main_00125140(iVar4,0x2c52c0);
          }
        }
      }
    }
  }
  sub_main_0016035C(param_3);
  return iVar4;
}

