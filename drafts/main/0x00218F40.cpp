//! 0x00218F40 sub_main_00218F40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(u8 *, undefined4 *);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" undefined4 sub_main_004AF24C(u8 *);
extern "C" undefined4 sub_main_0052B818(int, undefined4 *);
extern int data_0021900C;
extern int data_00219010;
extern "C" void sub_main_00218F40(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  undefined4 auStack_14 [2];
  
  if (*(ushort *)(param_2 + 0x32) == *(ushort *)(param_1 + 0x32)) {
    iVar3 = *(int *)(param_2 + 0x14);
    sub_main_0052B818(*(undefined4 *)(param_2 + 0x34),&uStack_34);
    piVar1 = *(int **)(iVar3 + 0x120);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x80))(piVar1,uStack_34,0);
    }
    sub_main_004AF24C(param_2);
    auStack_14[0] = data_0021900C;
    puVar2 = (undefined4 *)sub_main_00173464(auStack_20,auStack_14);
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    auStack_28[0] = puVar2[2];
    sub_main_00163EB4(param_2 + 0x40,&uStack_30);
    return;
  }
  auStack_1c[0] = data_00219010;
  puVar2 = (undefined4 *)sub_main_00173464(auStack_28,auStack_1c);
  uStack_34 = *puVar2;
  uStack_30 = puVar2[1];
  uStack_2c = puVar2[2];
  sub_main_00163EB4(param_2 + 0x40,&uStack_34);
  return;
}

