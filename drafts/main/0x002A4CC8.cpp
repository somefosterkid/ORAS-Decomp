//@flags: fpreg
//! 0x002A4CC8 sub_main_002A4CC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" int * sub_main_00184910(int param_1);
extern "C" void sub_main_00229CCC(...);
extern undefined4 data_005DA944;
extern int data_006699D4;
extern "C" undefined4 * sub_main_002A4CC8(undefined4 *param_1,undefined4 param_2)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  int *piVar2;
  int *iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar1 = data_005DA944;
  *param_1_c = data_005DA944;
  param_1_c[4] = 0;
  param_1_c[8] = 0;
  param_1_c[9] = 0;
  *(undefined1 *)(param_1_c + 10) = 0;
  *(char *)((int)param_1_c + 0x29) = (char)uVar1;
  param_1_c[7] = 0;
  param_1_c[6] = 0;
  param_1_c[5] = 0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3 = sub_main_00184910(0x300);
  ((int * *)piVar2)[2] = iVar3;
  *piVar2 = param_1_c[4];
  piVar2[1] = 0x20;
  ((int * *)param_1_c)[4] = piVar2;
  puVar4 = (undefined1 *)piVar2[2];
  ((undefined1 * *)param_1_c)[6] = puVar4;
  ((undefined1 * *)param_1_c)[7] = puVar4 + 0x300;
  ((undefined1 * *)param_1_c)[6] = puVar4 + 0x18;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *puVar4 = 0;
  ((undefined1 * *)param_1_c)[8] = puVar4;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(param_1_c[8] + 8) = param_1_c[8];
  iVar3 = *(int * *)&data_006699D4;
  *(undefined4 *)(param_1_c[8] + 0xc) = param_1_c[8];
  param_1_c[2] = param_2;
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)(iVar3 + 0xc);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar5 * 4);
  }
  sub_main_00229CCC(*puVar6,param_1_c[2],param_1_c);
  param_1_c[3] = 1;
  return param_1_c;
}

