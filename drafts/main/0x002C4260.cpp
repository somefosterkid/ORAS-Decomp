//@flags: fpregO2
//! 0x002C4260 sub_main_002C4260
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(...);
extern "C" void sub_main_00195078(...);
extern "C" int sub_main_002C58B8(...);
extern u32 data_005A3CDC[];
extern int data_0066E880;
extern int data_006172A8;
extern "C" int sub_main_002C4260(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4, uint param_5,int param_6,int param_7)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort auStack_78 [3];
  undefined2 uStack_72;
  undefined1 auStack_70 [40];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uVar1 = ((undefined4)&data_0066E880);
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  iStack_28 = param_4;
  sub_main_00160294(((undefined4)&data_0066E880));
  iVar2 = ((int)&data_006172A8);
  iVar3 = ((int)0xE0A113F8);
  if (((*(char *)(((int)&data_006172A8) + 1) != '\0') && (iVar3 = data_0066E880, param_4 != 0)) &&
     (param_5 < 0xe)) {
    int iStack_80[2];
    if (param_7 == 0 && param_6 == 0) {
      param_7 = 0x6e;
    }
    else if ((param_7 == 0) && (param_6 != 0)) {
      param_7 = 0x14;
    }
    auStack_78[2] = (ushort)data_006172A8;
    if (param_5 != 0) {
      auStack_78[2] = (ushort)(1 << (param_5 - 1 & 0xff));
    }
    auStack_78[0] = (ushort)param_6 ^ 1;
    auStack_78[1] = 3;
    iStack_80[0] = *data_005A3CDC;
    iStack_80[1] = data_005A3CDC[1];
    sub_main_00195078(auStack_40,iStack_80, 0);
    sub_main_00195078(auStack_70,auStack_40, 0);
    uStack_48 = 0;
    uStack_72 = (undefined2)param_7;
    uStack_44 = *(undefined4 *)(iVar2 + 0xc);
    iStack_80[0] = param_4;
    iStack_80[1] = param_3;
    iVar3 = sub_main_002C58B8(&uStack_44,param_1,uStack_30,auStack_78);
    if ((iVar3 == ((int)0xC920181A)) && (iVar3 < 0)) {
      sub_main_00125140(iVar3,0x2c4180, 0);
    }
  }
  sub_main_0016035C(uVar1);
  return iVar3;
}

