//! DllGts:0x00017D3C sub_DllGts_00017D3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000021C(...);
extern "C" int sub_DllGts_0000022C(...);
extern "C" int sub_DllGts_00000234(...);
extern "C" int sub_DllGts_0000023C(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_00000294(...);
extern "C" void sub_DllGts_00017D3C(s32 unused, u8 *param_1, int param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    sub_DllGts_0000022C(param_1,0,0x2db,param_3);
  }
  else {
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)sub_DllGts_0000020C(iVar1,0x14,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
    }
    sub_DllGts_0000021C(*(undefined4 *)(param_1 + 0x98),param_2,piVar4);
    sub_DllGts_0000022C(param_1,0,0x2db,piVar4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    iVar1 = sub_DllGts_00000234(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),param_2,0);
    iVar2 = sub_DllGts_0000023C(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),param_2);
    if (iVar1 != 0) {
      switch (iVar2) {
      case 1:
          {
        uVar3 = sub_DllGts_000001F4(param_1);
        sub_DllGts_00000254(uVar3, 0, 0x2f9);
        uVar3 = sub_DllGts_000001F4(param_1);
        sub_DllGts_00000254(uVar3, 0, 0x2fd);
          }
          break;
      case 2:
          {
        uVar3 = sub_DllGts_000001F4(param_1);
        sub_DllGts_00000254(uVar3,0,0x2f9, 0);
        uVar3 = sub_DllGts_000001F4(param_1);
        sub_DllGts_00000254(uVar3,0,0x2fd, 1);
          }
          break;
      }
      goto LAB_00017e5c;
    }
  }
  uVar3 = sub_DllGts_000001F4(param_1);
  sub_DllGts_00000254(uVar3,0,0x2f9, 1);
  uVar3 = sub_DllGts_000001F4(param_1);
  sub_DllGts_00000254(uVar3,0,0x2fd, 0);
LAB_00017e5c:
  sub_DllGts_00000214(param_1,0,0x2df,*(undefined4 *)(param_4 * 4 + 0x1dab4));
  sub_DllGts_00000214(param_1,0,0x2e3,*(undefined4 *)(param_5 * 4 + 0x1dac4));
  return;
}

