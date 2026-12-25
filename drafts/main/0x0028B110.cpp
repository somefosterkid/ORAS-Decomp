//! 0x0028B110 sub_main_0028B110
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173214(...);
extern "C" undefined4 sub_main_00173244(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" undefined4 sub_main_00173520(int param_1);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_0025F830(...);
extern "C" void sub_main_002AFB94(...);
extern "C" undefined4 sub_main_002AFDF4(...);
extern "C" undefined4 * sub_main_002AFEB8(...);
extern "C" undefined4 sub_main_002AFF20(...);
extern undefined4 data_0028B268[];
extern "C" void sub_main_0028B110(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x1a0) + 4);
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 4))(*(int **)(param_1 + 0xbc));
  }
  iVar1 = sub_main_0018490C(0x18);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_002AFDF4();
  }
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  iVar5 = *(int *)(iVar5 + 0x18);
  iVar6 = *(int *)(param_1 + 0xb8);
  iVar1 = *(int *)(iVar5 + 8);
  sub_main_002AFF20(uVar2,iVar6 + 0xc);
  uVar3 = sub_main_00173520(0xffffffff);
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  sub_main_002AFDF4(auStack_58);
  uStack_20 = *(undefined4 *)(iVar5 + 0x1c);
  sub_main_002AFB94(auStack_58,&uStack_20,4,1);
  if (iVar1 != 0) {
    uStack_1c = *(undefined4 *)(iVar1 + 0x10);
    sub_main_002AFB94(auStack_58,&uStack_1c,4,1);
  } else {
    uStack_1c = 0;
    sub_main_002AFB94(auStack_58,&uStack_1c,4,1);
  }
  sub_main_002AFB94(auStack_58,(undefined4 *)(param_1 + 0xc4),4,1);
  puVar4 = (undefined4 *)sub_main_001792E0(auStack_40);
  *(undefined4 * *)puVar4 = data_0028B268;
  uVar3 = sub_main_00173244();
  sub_main_00173214(puVar4,uVar3,0);
  sub_main_0025F830(*(undefined4 *)(iVar5 + 0x14),uStack_50,auStack_40,iVar6 + 0x34);
  sub_main_002AFF20(uVar2,auStack_40);
  sub_main_0017328C(auStack_40);
  sub_main_002AFEB8(auStack_58);
  return;
}

