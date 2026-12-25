//@flags: fpreg
//! 0x0029427C sub_main_0029427C
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 * sub_main_0017328C(void*);
extern "C" void sub_main_00178848(undefined4 *);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" void sub_main_00185DB8(undefined1 *, int, int);
extern "C" int sub_main_0018B934(int *, undefined1 *);
extern "C" void sub_main_002AFBA0(undefined4 *, undefined4 *, int);
extern undefined4 data_00294478;
extern undefined4 data_0029447C;
extern undefined4 data_00294480;
extern "C" u8 *sub_main_0029427C(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 auStack_88 [12];
  int iStack_7c;
  int iStack_78;
  int iStack_70;
  int aiStack_6c [3];
  int iStack_60;
  undefined1 auStack_48 [12];
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  puVar3 = (undefined4 *)sub_main_00184910(0xb0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[4] = 0;
    puVar3[4] = 1;
    uVar1 = data_00294478;
    *(undefined1 *)(puVar3 + 5) = 0;
    uVar2 = data_0029447C;
    puVar3[6] = 0;
    puVar3[3] = uVar1;
    puVar3[7] = 0;
    *puVar3 = uVar2;
    puVar3[8] = 0;
    puVar3[9] = 6;
    puVar3[10] = 0x40;
  }
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  *(undefined4 **)(param_1 + 4) = puVar3;
  sub_main_00173254(&iStack_70);
  uVar1 = data_00294480;
  piStack_a0 = &iStack_70;
  uStack_a8 = data_00294480;
  do {
    bVar8 = (bool)((void)(aiStack_6c), 1);
  } while (!bVar8);
  uStack_a4 = 0;
  uStack_98 = 7;
  uStack_9c = 0;
  iStack_94 = iStack_60 << 3;
  aiStack_6c[0] = aiStack_6c[0] + 1;
  sub_main_00178848(&uStack_28);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  sub_main_002AFBA0(&uStack_a8,&uStack_20,0x40);
  sub_main_00173254(auStack_48);
  (**(code **)(**(int **)(param_1 + 4) + 8))(*(int **)(param_1 + 4),&iStack_70,auStack_48);
  sub_main_00185DB8(auStack_88,iStack_30 + iStack_3c,uStack_38);
  piVar5 = *(int **)(param_1 + 4);
  uVar4 = iStack_78 - iStack_7c;
  uVar6 = piVar5[9];
  bVar8 = uVar6 <= uVar4;
  if (bVar8) {
    uVar6 = piVar5[10];
  }
  if (bVar8 && uVar4 <= uVar6) {
    sub_main_0018B934(piVar5 + 3,auStack_88);
    (**(code **)(*piVar5 + 0x20))(piVar5);
  }
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_88);
  sub_main_0017328C(auStack_48);
  uStack_a8 = uVar1;
  puVar7 = (uint *)(piStack_a0 + 1);
  ((RefCounted *)piStack_a0)->Release();
  piStack_a0 = (int *)0x0;
  sub_main_0017328C(&iStack_70);
  return param_1;
}

