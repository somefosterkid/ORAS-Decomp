//! 0x0045564C sub_main_0045564C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0011CA2C(undefined4 *param_1, int *, int param_3, uint param_4);
extern "C" int * sub_main_0011EAF4(undefined4 *param_1, void *, undefined4 param_3, int *param_4, undefined4 param_5, undefined4 param_6);
extern "C" void *sub_main_0011FCC4(undefined4 *param_1);
extern "C" undefined4 *sub_main_001235A8(u32 size, void* heap);
extern "C" undefined4 sub_main_00128E4C(int *, undefined4 param_2, undefined4 *);
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_0012FF84(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_00139A34(int *, undefined4 *, int);
extern "C" undefined4 * sub_main_0013FA78(int param_1,int *param_2);
extern "C" void sub_main_001F0388(u8 *, int *, uint param_3);
extern uint data_004557FC;
extern "C" void sub_main_0045564C(undefined4 *param_1,u8 *param_2,int *param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  void *uVar3;
  undefined4 *iVar4;
  int *piVar5;
  uint uVar6; undefined4 *uVar6_p;
  
  uVar1 = data_004557FC;
  if (param_1 == 0 || data_004557FC <= param_1) {
    param_1 = 1;
  }
  puVar2 = (undefined4 *)sub_main_0013FA78(0x18,param_3);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  uVar6_p = param_1;
  if (param_1 == 0 || uVar1 <= param_1) {
    uVar6 = 1;
  }
  uVar3 = (**(void *(**)(...))(*param_3 + 0x34))(param_3);
  iVar4 = sub_main_001235A8(0x78,uVar3);
  if ((iVar4 != 0) &&
     (piVar5 = (int *)sub_main_0011CA2C(iVar4,param_3,0x24,1), piVar5 != (int *)0x0)) {
    sub_main_00128E4C(piVar5,uVar6,puVar2);
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  *(undefined4 * *)(param_2 + 8) = param_1;
  *(undefined4 *)(param_2 + 0xc) = puVar2[4];
  sub_main_001F0388(param_2,param_3,*(undefined2 *)((int)puVar2 + 2));
  iVar4 = sub_main_0013FA78(0x28,param_3);
  if (iVar4 != 0) {
    uVar3 = sub_main_0011FCC4(8);
    piVar5 = (int *)sub_main_0011EAF4(iVar4,uVar3,0x16,param_3,0,5);
    if (piVar5 != (int *)0x0) {
      sub_main_00139A34(piVar5,param_1,*(undefined4 *)(param_2 + 0x28));
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  *(undefined1 *)(param_2 + 0x17) = *(undefined1 *)((int)puVar2 + 0x15);
  sub_main_0012FF84((undefined4 *)(param_2 + 0x18),puVar2 + 2);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  piVar5 = (int *)sub_main_0012BCA4(puVar2[-8]);
  iVar4 = (**(undefined4 *(**)(...))(*piVar5 + 0x20))(piVar5);
  if (iVar4 != puVar2[-8]) {
    piVar5 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar5 + 0x5c))(piVar5,(int)puVar2 - (uint)*(ushort *)(puVar2 + -7));
                    /* WARNING: Could not recover jumptable at 0x002ff92c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar5 + 0x4c))(piVar5);
    return;
  }
  (**(code **)(*piVar5 + 0x4c))(piVar5);
                    /* WARNING: Could not recover jumptable at 0x002ff958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x5c))(piVar5,(int)puVar2 - (uint)*(ushort *)(puVar2 + -7));
  return;
}

