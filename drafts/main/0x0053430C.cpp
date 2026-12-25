//! 0x0053430C sub_main_0053430C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(...);
extern "C" undefined4 * sub_main_0020489C(...);
extern "C" void sub_main_0029F448();
extern u8 data_005DA548[];
extern uint * data_0029F448;
extern "C" void sub_main_0053430C(u8 *param_1)
{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  puVar1 = data_0029F448;
  if ((*data_0029F448 == 0xffffffff) &&
     (puVar3 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x14;
    puVar3[1] = 0xffffffff;
    sub_main_0010018C(puVar3 + 2,((int *)&sub_main_0029F448),0x14,0xffffffff);
  }
  uVar4 = sub_main_00184910(*puVar1 * 0x14);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar2 = ((undefined4)&data_0029F448);
  uVar4 = ((undefined4)data_005DA548);
  uVar5 = 0;
  if (*puVar1 != 0) {
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 0x14);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar4;
        puVar3[1] = *(undefined4 *)(param_1 + 0x24);
        *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 0x28);
        puVar3[3] = *(undefined4 *)(param_1 + 0x2c);
        *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_1 + 0x30);
        *puVar3 = uVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  return;
}

