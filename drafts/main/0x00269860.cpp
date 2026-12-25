//! 0x00269860 sub_main_00269860
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00619BE8[];
extern "C" int sub_main_00160F8C(...);
extern "C" void sub_main_00161028(...);
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_0018BF44(...);
extern "C" undefined2 sub_main_004AAF10(...);
extern "C" void sub_main_004ABF50(...);
extern "C" void sub_main_00269860(undefined4 *param_1,u8 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 auStack_48 [3];
  undefined2 uStack_3c;
  undefined2 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = sub_main_0018BF44(param_1, param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa0);
  }
  if (iVar1 == 0 || iVar2 == 0) {
    auStack_48[0] = ((int)0x80010004);
    sub_main_00173464(param_1,auStack_48);
    return;
  }
  uVar3 = *(uint *)(param_2 + 0x11c);
  if (uVar3 != 0) {
    bVar6 = *(char *)(param_2 + 0x280) == '\0';
    uVar5 = 0;
    if (!bVar6) {
      uVar5 = *(uint *)(data_00619BE8 + 8);
    }
    if ((bVar6 || uVar5 <= uVar3) ||
       (*(uint *)(data_00619BE8 + 0x10) <= *(int *)(param_2 + 0x218) + 1U)) {
      *(uint *)(data_00619BE8 + 8) = uVar3;
      iVar2 = sub_main_0018BF44(param_1, param_2);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0xa0);
      }
      sub_main_004ABF50(auStack_48,uVar4);
      uStack_30 = (undefined2)*(undefined4 *)(param_2 + 0x11c);
      uStack_3c = sub_main_004AAF10(param_2 + 0x68);
      iVar2 = sub_main_0018BF44(param_1, param_2);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0xa0);
      }
      sub_main_00161028(uVar4,auStack_48);
      uStack_24 = ((undefined4)0x10001);
      sub_main_00173464(&uStack_20,&uStack_24);
      sub_main_00160F8C(auStack_48);
      *param_1 = uStack_20;
      param_1[1] = uStack_1c;
      param_1[2] = uStack_18;
      return;
    }
  }
  auStack_48[0] = ((int)0x80050021);
  sub_main_00173464(param_1,auStack_48);
  return;
}

