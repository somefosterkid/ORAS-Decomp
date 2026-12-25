//! 0x004EF2C8 sub_main_004EF2C8
// fuzzy twin of 0x0027BC70 sub_main_0027BC70 (tools/g6/fuzzytwin.py, similarity 0.982)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0027BC00(u8 *, int);
extern u8 data_0027BD4C[];
extern u8 data_0027BD50[];
extern "C" void sub_main_004EF2C8(u8 *param_1,int *param_2)
{
  int iVar1; u8 *iVar1_p;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_20 [12];
  u8 *uStack_14;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    uStack_14 = data_0027BD4C;
    uVar2 = sub_main_00173464(auStack_20,&uStack_14);
    sub_main_0027BC00(param_1,uVar2);
    return;
  }
  uVar4 = 0;
  do {
    iVar1_p = param_1 + uVar4 * 0xc;
    iVar3 = *(int *)((u8 *)iVar1_p + 0x108);
    iVar1 = (**(code **)(*param_2 + 0x54))(param_2,iVar3,*(int *)((u8 *)iVar1_p + 0x10c) - iVar3);
    if (iVar1 == 0) {
      uStack_14 = data_0027BD50;
      uVar2 = sub_main_00173464(auStack_20,&uStack_14);
      sub_main_0027BC00(param_1,uVar2);
      return;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  *(undefined1 *)((int)param_2 + 0xe) = 0;
                    /* WARNING: Could not recover jumptable at 0x0027bb0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x7c) + 8))(*(int **)(param_1 + 0x7c),param_2);
  return;
}