//@flags: O2
//! 0x00154124 sub_main_00154124
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FF220(...);
extern "C" int sub_main_002FF288(...);
extern "C" int sub_main_003024B4(...);
extern u8 data_00154264[];
extern undefined4 data_00154268[];
extern undefined4 data_0061E0C8[];
extern "C" void sub_main_00154124(uint param_1,undefined4 param_2,undefined4 param_3)
{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  puVar7 = data_00154268;
  piVar6 = *(int **)(*(int *)(data_00154264 + 8) + (param_1 & 0x1ff) * 4 + 8);
  if (piVar6 != (int *)0x0) {
    do {
      puVar1 = (uint *)(piVar6 + 1);
      if (*puVar1 != param_1) {
        piVar6 = (int *)*piVar6;
      }
    } while (*puVar1 != param_1 && piVar6 != (int *)0x0);
  }
  if ((code *)*data_00154268 == (code *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(*(code *)*data_00154268)(0x10000,0x100,0,0xc);
  }
  iVar3 = sub_main_002FF220(param_3);
  if ((code *)*puVar7 == (code *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*(code *)*puVar7)(0x10000,0x100,0,iVar3 + 1);
  }
  *puVar5 = uVar4;
  puVar7 = (undefined4 *)piVar6[6];
  do {
    if (puVar7 == (undefined4 *)0x0) {
LAB_001541b8:
      sub_main_002FF288(*puVar5,param_3);
      puVar5[1] = param_2;
      puVar5[2] = piVar6[6];
      piVar6[6] = (int)puVar5;
      return;
    }
    iVar3 = sub_main_003024B4(*puVar7,param_3);
    puVar2 = data_0061E0C8;
    if (iVar3 == 0) {
      if ((code *)*data_0061E0C8 != (code *)0x0) {
        (*(code *)*data_0061E0C8)(0x10000,0x100,0,*puVar5);
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(0x10000,0x100,0,puVar5);
        }
      }
      puVar7[1] = param_2;
      if (puVar7 != (undefined4 *)0x0) {
        return;
      }
      goto LAB_001541b8;
    }
    puVar7 = (undefined4 *)puVar7[2];
  } while( true );
}

