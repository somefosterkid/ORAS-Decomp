//! DllUSGymFlight:0x00001930 sub_DllUSGymFlight_00001930
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymFlight_00000180(...);
extern "C" int sub_DllUSGymFlight_00000188(...);
extern "C" uint sub_DllUSGymFlight_00000198(...);
extern "C" int sub_DllUSGymFlight_00000278(...);
extern "C" undefined4 sub_DllUSGymFlight_00000280(...);
extern "C" undefined4 sub_DllUSGymFlight_00000288(...);
extern "C" int sub_DllUSGymFlight_00000290(...);
extern "C" int sub_DllUSGymFlight_00000298(...);
extern "C" int sub_DllUSGymFlight_000002A0(...);
extern "C" int sub_DllUSGymFlight_000002A8(...);
extern "C" int sub_DllUSGymFlight_00001248(int param_1);
extern "C" void sub_DllUSGymFlight_00001408(int param_1);
extern "C" int sub_DllUSGymFlight_00001D58(int param_1);
extern u32 data_005F46DC[];
//! DllUSGymFlight:0x00001930 sub_DllUSGymFlight_00001930
extern "C" undefined4 sub_DllUSGymFlight_00001930(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar2_c;
  undefined4 uVar3;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte abStack_2c [4];
  int auStack_28 [3];
  int auStack_1c [1];
  int auStack_18 [1];
  
  iVar1 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
  uVar6 = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = sub_DllUSGymFlight_00000188(uVar6);
  if (iVar1 == 0) return iVar1;
  iVar1 = sub_DllUSGymFlight_00001D58(param_1);
  if (iVar1 == 0) return iVar1;
  if (*(int *)(param_1 + 0xcc) <= *(int *)(param_1 + 200)) {
    iVar1 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
    sub_DllUSGymFlight_00000278(iVar1,auStack_28,auStack_1c,abStack_2c,auStack_18);
    if (((*(int **)(param_1 + 0xb8) != (int *)0x0) && (**(int **)(param_1 + 0xb8) == 0)) &&
       ((abStack_2c[0] == 5 || abStack_2c[0] == 7 || (abStack_2c[0] == 4 || abStack_2c[0] == 6)))) {
      abStack_2c[0] = sub_DllUSGymFlight_00000198(*(undefined4 *)(iVar1 + 0xc));
    }
    uVar5 = (uint)abStack_2c[0];
    uVar2 = sub_DllUSGymFlight_00000198(uVar6);
    uVar2_c = uVar2;
    if ((uVar5 == uVar2_c) && (iVar1 = sub_DllUSGymFlight_00001248(param_1), iVar1 == 3)) {
      sub_DllUSGymFlight_00001408(param_1);
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined1 *)(param_1 + 0xf1) = 3;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x60) + 0x18);
      uVar6 = sub_DllUSGymFlight_00000280(*data_005F46DC,0);
      uVar3 = sub_DllUSGymFlight_00000288(uVar7);
        iVar1 = sub_DllUSGymFlight_00000290(0x40,uVar3);
        if (iVar1 != 0) {
        uVar3 = sub_DllUSGymFlight_00000288(uVar7);
          iVar1 = sub_DllUSGymFlight_00000298(iVar1,uVar3);
      }
      { undefined4 *at_2 = (undefined4 *)(iVar1 + 0x14); *at_2 = uVar6; }
      sub_DllUSGymFlight_000002A0(uVar7,iVar1);
      sub_DllUSGymFlight_000002A8(iVar1,*(undefined4 *)(param_1 + 8));
      return 1;
    }
  }
  return 0;
}

