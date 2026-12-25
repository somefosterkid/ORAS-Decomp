//@flags: O2
//! 0x0017FF38 sub_main_0017FF38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern u8 data_0017FFF8[];
//! 0x0017FF38 sub_main_0017FF38
extern "C" undefined4 sub_main_0017FF38(int param_1,int param_2,u8 *param_3)
{
  uint* puVar5;
  undefined4 uVar3;
  int iVar1;
  undefined2* puVar2;
  
  iVar1 = sub_main_0017E458();
  uVar3 = 0;
  undefined2 *puVar4;
  if (iVar1 != 0) {
    iVar1 = 4;
    int param_1_t65 = param_1;
    puVar5 = *(uint **)(param_1_t65 + (*(ushort *)(data_0017FFF8 + param_1_t65) & 1) * 0x60 + param_2 * 4 +
                       0x10b0);
    puVar2 = (undefined2 *)(param_3 + -2);
    puVar4 = (undefined2 *)((int)puVar5 + 2);
    do {
      iVar1 = iVar1 + -1;
      puVar4[1] = puVar2[1];
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
      *puVar4 = *puVar2;
    } while (iVar1 != 0);
    puVar2 = (undefined2 *)(param_3 + 0xe);
    puVar4 = (undefined2 *)((int)puVar5 + 0x12);
    iVar1 = 4;
    do {
      iVar1 = iVar1 + -1;
      puVar4[1] = puVar2[1];
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
      *puVar4 = *puVar2;
    } while (iVar1 != 0);
    puVar4 = (undefined2 *)((int)puVar5 + 0x22);
    puVar2 = (undefined2 *)(param_3 + 0x1e);
    iVar1 = 4;
    do {
      iVar1 = iVar1 + -1;
      undefined2 * puVar2_t77 = puVar2;
      puVar4[1] = puVar2_t77[1];
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
      *puVar4 = *puVar2;
    } while (iVar1 != 0);
    *puVar5 = *puVar5 | 0xe000000;
    uVar3 = 1;
  }
  return uVar3;
}

