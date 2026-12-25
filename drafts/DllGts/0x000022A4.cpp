//! DllGts:0x000022A4 sub_DllGts_000022A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_000001FC(int, int);
extern "C" int sub_DllGts_00000204(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(int, int, int, int);
extern "C" int sub_DllGts_0000021C(int, int, int *);
extern "C" int sub_DllGts_00000224(int, int, int, int *);
extern "C" void sub_DllGts_00011430(int param_1,undefined4 param_2,int param_3);
extern u8 data_DllGts_00027FD0[];
extern "C" void sub_DllGts_000022A4(int param_1,int param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  iVar2 = sub_DllGts_00000204(0x10,*(undefined4 *)(*(int *)(param_1 + 8) + 4),1);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_DllGts_0000020C(iVar2,5,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  }
  uVar3 = (uint)*(byte *)(param_1 + 0xe8);
  if (3 <= uVar3) {
    sub_DllGts_000001FC(0,0);
    uVar3 = (uint)*(byte *)(param_1 + 0xe8);
    if (3 <= uVar3) {
      uVar3 = 1;
      *(undefined1 *)(param_1 + 0xe8) = 1;
    }
  }
  uVar3 = *(uint *)(*(int *)(data_DllGts_00027FD0 + uVar3 * 4) + param_3 * 4);
  if (uVar3 < 0x10000) {
    sub_DllGts_0000021C(*(undefined4 *)(param_1 + 0x24),uVar3,piVar4);
    sub_DllGts_00000224(uVar1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 4),piVar4);
    sub_DllGts_00011430(param_1,*(undefined4 *)(param_2 + 4),
                        *(undefined2 *)(param_1 + param_3 * 2 + 0x30));
  }
  else if (uVar3 == 0x10000) {
    sub_DllGts_00000214(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),
                        *(undefined4 *)(param_2 + 4),0x12);
    sub_DllGts_00011430(param_1,*(undefined4 *)(param_2 + 4),1);
  }
  else if (uVar3 == 0x10001) {
    sub_DllGts_00000214(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),
                        *(undefined4 *)(param_2 + 4),0xd);
    sub_DllGts_00011430(param_1,*(undefined4 *)(param_2 + 4),1);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000023f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 4))(piVar4);
  return;
}

