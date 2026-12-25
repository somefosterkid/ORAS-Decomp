//! DllGts:0x00014900 sub_DllGts_00014900
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(u8 *);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000021C(int, int, int *);
extern "C" int sub_DllGts_0000022C(...);
extern "C" int sub_DllGts_00000234(...);
extern "C" int sub_DllGts_0000023C(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_00000294(...);
extern code * data_00000218;
extern int data_0001DAB4;
extern int data_00014ABC;
extern int data_00014AC4;
extern int data_00014AC8;
extern "C" void sub_DllGts_00014900(s32 unused1, s32 unused, u8 *param_1, undefined4 param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = data_0001DAB4;
  iVar7 = data_0001DAB4 + 0x10;
  iVar3 = sub_DllGts_00000294(0x10,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4));
  if (iVar3 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)sub_DllGts_0000020C(iVar3,0x14,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 4));
  }
  sub_DllGts_0000021C(*(undefined4 *)(param_1 + 0x8c),param_2,piVar6);
  sub_DllGts_0000022C(param_1,0,&data_00014ABC,piVar6);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6);
  }
  iVar3 = sub_DllGts_00000234(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x14),param_2,0);
  iVar4 = sub_DllGts_0000023C(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x14),param_2);
  uVar2 = ((uint)0x2F9);
  uVar8 = ((uint)0x2F9) | (int)((uint)0x2F9) >> 7;
  if (iVar3 == 0) {
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar2);
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar8);
  }
  else if (iVar4 == 1) {
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar2);
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar8,1);
  }
  else if (iVar4 == 2) {
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar2,1);
    uVar5 = sub_DllGts_000001F4(param_1);
    sub_DllGts_00000254(uVar5,0,uVar8);
  }
  sub_DllGts_00000214(param_1,0,&data_00014AC4,*(undefined4 *)(iVar1 + param_3 * 4));
                    /* WARNING: Could not recover jumptable at 0x00000214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_00000218)(param_1,0,&data_00014AC8,*(undefined4 *)(iVar7 + param_4 * 4));
  return;
}

