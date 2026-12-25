//! DllLiveCup:0x00001CE4 sub_DllLiveCup_00001CE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" uint sub_DllLiveCup_000003A8(...);
extern "C" int sub_DllLiveCup_000003B0(...);
extern "C" int sub_DllLiveCup_000003B8(...);
extern "C" int sub_DllLiveCup_000003C0(...);
extern "C" void sub_DllLiveCup_00001B44(...);
extern "C" void sub_DllLiveCup_00001CE4(u8 *param_1,undefined4 param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar1 = sub_DllLiveCup_000003A8(param_2,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  if (*(int *)(param_1 + 0x7c) == 0) {
    sub_DllLiveCup_000001A8(0, 0, 0);
    return;
  }
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = (int *)sub_DllLiveCup_000003B0
                                (param_2,uVar5,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
      iVar3 = sub_DllLiveCup_000003B8(0x10,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
      if (iVar3 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)sub_DllLiveCup_000003C0
                                  (iVar3,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),piVar2);
      }
      sub_DllLiveCup_00001B44(param_1,uVar5 & 0xff,uVar5 & 0xff,piVar6);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    if (6 < (int)uVar5) goto LAB_00001df0;
  }
  do {
    uVar4 = sub_DllLiveCup_00000258(param_1);
    sub_DllLiveCup_00000328(uVar4,0,*(undefined4 *)(uVar5 * 0x18 + 0xb010));
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 6);
LAB_00001df0:
  sub_DllLiveCup_00000388(param_1,0,0x146,0x20);
  return;
}

