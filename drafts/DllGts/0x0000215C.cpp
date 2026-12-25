//@flags: fpreg
//! DllGts:0x0000215C sub_DllGts_0000215C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_00027FD0[];
extern u8 data_DllGts_0001DA88[];
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000204(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(int, int, int, int);
extern "C" int sub_DllGts_0000021C(...);
extern "C" int sub_DllGts_00000224(int, int, int, int *);
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2);
extern "C" void sub_DllGts_00011430(int param_1,undefined4 param_2,int param_3);
extern "C" void sub_DllGts_0000215C(int param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = sub_DllGts_000001F4(*(undefined4 *)(param_1 + 0x14));
  uVar2 = (uint)*(byte *)(param_1 + 0xe8);
  if (3 <= uVar2) {
    sub_DllGts_000001FC(0, 0, 0);
    uVar2 = (uint)*(byte *)(param_1 + 0xe8);
    if (3 <= uVar2) {
      uVar2 = 1;
      *(undefined1 *)(param_1 + 0xe8) = 1;
    }
  }
  iVar5 = *(int *)(data_DllGts_00027FD0 + (uVar2 * 4));
  int tc2 = *(int *)(param_1 + 8);
  iVar3 = sub_DllGts_00000204(0x10,*(undefined4 *)(tc2 + 4),1);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_DllGts_0000020C(iVar3,5,*(undefined4 *)(tc2 + 4));
  }
  if (*(int *)(data_DllGts_0001DA88 + ((uint)*(ushort *)(param_1 + 0x1e) * 4)) == param_3_c) {
    sub_DllGts_00000214(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28),
                        *(undefined4 *)(param_2 + 4),0xd);
    sub_DllGts_00011430(param_1,*(undefined4 *)(param_2 + 4),1);
  }
  else {
    iVar3 = sub_DllGts_000113C0((uint)*(ushort *)(param_1 + 0x1e),0);
    sub_DllGts_0000021C(*(undefined4 *)(param_1 + 0x24),
                        *(int *)(iVar5 + (uint)*(ushort *)(param_1 + 0x1e) * 4) + param_3_c,piVar4);
    sub_DllGts_00000224(uVar1,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 4),piVar4);
    sub_DllGts_00011430(param_1,*(undefined4 *)(param_2 + 4),
                        *(undefined2 *)(*(int *)(param_1 + 0x2c) + (iVar3 + param_3_c) * 2));
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00002294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 4))(piVar4);
  return;
}

