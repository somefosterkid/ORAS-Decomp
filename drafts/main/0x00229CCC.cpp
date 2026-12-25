//@flags: fpregO2
//! 0x00229CCC sub_main_00229CCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00560538(...);
extern "C" void sub_main_00573D84(...);
extern "C" void sub_main_00229CCC(uint *param_1, uint param_2, undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  uint uVar1;
  uint uVar2;
  u8 iVar3;
  undefined1 *puVar4;
  uint uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  
  uVar1 = *param_1;
  while (uVar1 < param_2) {
    uVar2 = *param_1 * 4 + 0x400;
    _Z12sub_00184910j();
    if (*param_1 != 0xffffff00) {
      uVar1 = 0;
      iVar3 = *param_1 + 0x100;
      do {
        if (uVar1 >= *param_1) {
          *(undefined4 *)(uVar2 + uVar1 * 4) = 0;
        } else {
          *(undefined4 *)(uVar2 + uVar1 * 4) = *(undefined4 *)(param_1[1] + uVar1 * 4);
        }
        iVar3 = iVar3 + -1;
        uVar1 = uVar1 + 1;
      } while (iVar3 != 0);
    }
    if (param_1[1] != 0) {
      sub_main_00160F18();
    }
    uVar1 = *param_1 + 0x100;
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = param_3_c;
  auStack_28[0] = (undefined1)param_2;
  puVar4 = (undefined1 *)param_1[10];
  if (!(puVar4 == (undefined1 *)param_1[0xb])) {
    param_1[10] = (uint)(puVar4 + 1);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = auStack_28[0];
    }
  } else {
    sub_main_00573D84(param_1 + 9,puVar4,auStack_28);
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  uStack_2c = param_1[6];
  sub_main_00560538(auStack_20,param_1 + 2,&(*(undefined4 *)(uStack_2c + 8)),&uStack_2c);
  return;
}

