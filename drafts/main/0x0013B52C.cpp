//@flags: fpreg
//! 0x0013B52C sub_main_0013B52C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(undefined4 *);
extern "C" void sub_main_00139C5C(undefined4 *, int);
extern "C" int sub_main_0013FA78(int, int, int);
extern "C" int sub_main_00145310(undefined4 * *, int);
extern "C" undefined4 *sub_main_001496F0(u8 *);
extern "C" undefined4 *sub_main_0014E424(int, int, int, int);
extern "C" void sub_main_001508AC(void);
extern "C" uint sub_main_0016037C(void);
extern int data_0013B68C;
extern undefined4 data_0013B690[];
extern "C" undefined4 * sub_main_0013B52C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4, undefined4 param_5)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puStack_28;
  
  puStack_28 = param_4;
  sub_main_001508AC();
  if (*(int *)(param_1 + 8) != 0) {
    armintr_svc35();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar3 = param_4[1];
  *(undefined4 *)(param_1 + 0x10) = *param_4;
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  puStack_28 = (undefined4 *)0x0;
  iVar1 = data_0013B68C;
  if ((*(int *)(param_1 + 8) == 0) && (iVar1 = sub_main_00145310(&puStack_28,0), -1 < iVar1)) {
    *(undefined4 **)(param_1 + 8) = puStack_28;
    iVar1 = 0;
  }
  if (iVar1 < 0) {
    sub_main_0016037C();
  }
  puStack_28 = (undefined4 *)sub_main_001496F0(param_1 + 8);
  if (puStack_28 == (undefined4 *)0x0) {
    iVar1 = sub_main_0013FA78(0x44,param_2,1);
    puVar2 = (undefined4 *)0x0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)sub_main_0014E424(iVar1,param_2,0x2000,1);
      *(undefined4 * *)puVar2 = data_0013B690;
      ((u8 * *)puVar2)[10] = param_1 + 8;
      puVar2[0xb] = param_3;
      ((u8 * *)puVar2)[0xc] = param_1 + 0x10;
      *(undefined1 *)(puVar2 + 0xd) = 0;
      puVar2[0xe] = 0;
      puVar2[0x10] = 0xffffffff;
      puVar2[0xf] = 0;
      sub_main_00133150(puVar2 + 0xe);
    }
    *(undefined4 **)(param_1 + 0x20) = puVar2;
    sub_main_00139C5C(puVar2,param_5);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x20);
  }
  else if (*(int *)(param_1 + 8) != 0) {
    armintr_svc35();
    *(int *)(param_1 + 8) = 0;
  }
  return puStack_28;
}

