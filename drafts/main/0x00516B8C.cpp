//@flags: fpreg
//! 0x00516B8C sub_main_00516B8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0019CA58(...);
extern "C" undefined4 sub_main_0019CB0C(undefined4 *, undefined4 *, int, int, undefined4 *, undefined4 *, int);
extern "C" int sub_main_0019CB94(...);
extern "C" int sub_main_0019CBDC(...);
extern "C" void sub_main_00516B8C(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)
{
  undefined4 *param_2_c = param_2;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar4 = param_1 + 1;
  param_1[param_3 * 2 + -1] = 0;
  *param_1 = 0;
  if (param_3 < 2) {
    sub_main_0019CB94(param_1,param_2_c);
    return;
  }
  uVar1 = sub_main_0019CB0C(puVar4,param_2_c + 1,param_3 + -1,*param_2_c,param_1,param_2_c,param_3);
  iVar6 = param_3 + -2;
  puVar2 = param_2_c + 1;
  puVar5 = param_1 + 3;
  puVar3 = puVar4 + param_3 + -1 + 1;
  puVar4[param_3 + -1] = uVar1;
  if (0 < iVar6) {
    while( true ) {
      uVar1 = sub_main_0019CA58(puVar5,puVar2 + 1,iVar6,*puVar2);
      *puVar3 = uVar1;
      if (iVar6 + -1 < 1) break;
      uVar1 = sub_main_0019CA58(puVar5 + 2,puVar2 + 2,iVar6 + -1,puVar2[1]);
      puVar3[1] = uVar1;
      if (iVar6 + -2 < 1) break;
      uVar1 = sub_main_0019CA58(puVar5 + 4,puVar2 + 3,iVar6 + -2,puVar2[2]);
      puVar3[2] = uVar1;
      if (iVar6 + -3 < 1) break;
      uVar1 = sub_main_0019CA58(puVar5 + 6,puVar2 + 4,iVar6 + -3,puVar2[3]);
      iVar6 = iVar6 + -4;
      puVar3[3] = uVar1;
      if ((u32)iVar6 < (u32)1) break;
      puVar2 = puVar2 + 4;
      puVar5 = puVar5 + 8;
      puVar3 = puVar3 + 4;
    }
  }
  sub_main_0019CBDC(param_1,param_1,param_1,param_3 * 2);
  sub_main_0019CB94(param_4,param_2_c,param_3);
  sub_main_0019CBDC(param_1,param_1,param_4,param_3 * 2);
  return;
}

