//! 0x001042A6 sub_main_001042A6
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00104324(...);
extern "C" int sub_main_00304020(int *, int, int);
extern "C" int sub_main_003040B0(int);
extern "C" void sub_main_001042A6(u8 *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  u8 *iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    iVar1 = *(int *)(param_1 + 0x2c);
    iStack_20 = param_1;
    uStack_1c = param_2;
    iStack_18 = param_3;
    if (param_3 != 0) {
      sub_main_00304020(&iStack_30,0,iVar2 << 3);
      uStack_24 = uStack_2c >> 3;
      iStack_28 = iStack_30;
      if (iStack_30 == 0) {
        sub_main_00104324(param_1,*(uint *)(param_1 + 0x10) | 1,0xffffffff);
        return;
      }
      sub_00145334(iStack_30,*(undefined4 *)(param_1 + 0x2c),*(int *)(param_1 + 0x30) << 3);
      iVar1 = iStack_30;
    }
    while (bVar3 = iVar2 != 0, iVar2 = iVar2 + -1, bVar3) {
      (**(code **)(iVar2 * 8 + iVar1 + 4))(uStack_1c,param_1,*(undefined4 *)(iVar1 + iVar2 * 8));
    }
    if (param_3 != 0) {
      sub_main_003040B0(iVar1);
    }
  }
  return;
}

