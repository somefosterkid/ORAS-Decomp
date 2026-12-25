//@flags: fpregO2
//! DllBattle:0x00094FC0 sub_DllBattle_00094FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00000508(...);
extern "C" undefined4 sub_DllBattle_00001020(...);
extern "C" int sub_DllBattle_00001668(...);
extern "C" int sub_DllBattle_000016E0(...);
extern "C" int sub_DllBattle_000016E8(...);
extern "C" void sub_DllBattle_000016D8(u32 param_1, int param_2, u32 param_3);
extern "C" void sub_DllBattle_00064AAC(int param_1,int param_2,undefined4 *param_3);
extern u32 data_DllBattle_00104AC8[6];
//! DllBattle:0x00094FC0 sub_DllBattle_00094FC0
extern "C" void sub_DllBattle_00094FC0(u8 *param_1)
{
  u8*param_1_c = param_1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  u32 pVar5;
  u32 pVar6;

  if (!(*(char *)(param_1_c + 0xd7) == '\0')) {
    sub_DllBattle_000016E0(param_1_c + 4,*(undefined4 *)(param_1_c + 0x110),0xc);
    sub_DllBattle_000016E8(param_1_c + 4,*(undefined4 *)(param_1_c + 0x110),0xd,1,1);
    *(undefined1 *)(param_1_c + 0x124) = 1;
    if ((*(int **)(param_1_c + 0x20) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(param_1_c + 0x20) + 0x34))(*(int **)(param_1_c + 0x20)), iVar2 != 0)) {
      return;
    }
    sub_DllBattle_000016D8(*(u32 *)(param_1_c + 0x118), 3, 0x6000E);
    return;
  } else {
    {
      undefined4 auStack_28 [5];
      uVar4 = sub_DllBattle_00001020(*(undefined4 *)(param_1 + 0x110),0x1b);
      pVar5 = data_DllBattle_00104AC8[5];
      if (pVar5 == 0xFFFF) {
        pVar5 = *(u32 *)(param_1_c + 0x34);
      }
      undefined4 r_ = sub_DllBattle_00000508(*(undefined4 *)(param_1_c + 0x1c),pVar5);
      uVar3 = r_;
      sub_DllBattle_00001668(auStack_28, r_, 10);
      sub_DllBattle_00064AAC(uVar4,0,auStack_28);
      uVar4 = sub_DllBattle_00001020(*(undefined4 *)(param_1_c + 0x110),0x52);
      pVar6 = data_DllBattle_00104AC8[5];
      if (pVar6 == 0xFFFF) {
        pVar6 = *(u32 *)(param_1_c + 0x34);
      }
      uVar3 = sub_DllBattle_00000508(*(undefined4 *)(param_1_c + 0x1c),pVar6);
      sub_DllBattle_00001668(auStack_28,uVar3,10);
      sub_DllBattle_00064AAC(uVar4,0,auStack_28);
    }
    sub_DllBattle_000016E0(param_1_c + 4, *(undefined4 *)(param_1_c + 0x110), 0xD);
    *(undefined1 *)(param_1_c + 0x124) = 0;
    if ((*(int **)(param_1_c + 0x20) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(param_1_c + 0x20) + 0x34))(*(int **)(param_1_c + 0x20)), iVar2 != 0)) {
      return;
    }
    sub_DllBattle_000016D8(*(u32 *)(param_1_c + 0x118), 3, 0x6000D);
    return;
  }
}
