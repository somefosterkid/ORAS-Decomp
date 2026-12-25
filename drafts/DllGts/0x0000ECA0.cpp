//! DllGts:0x0000ECA0 sub_DllGts_0000ECA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000204(...);
extern "C" int * sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_0000021C(...);
extern "C" int sub_DllGts_0000022C(...);
extern "C" int sub_DllGts_000003E4(...);
extern "C" void sub_DllGts_0000ECA0(u8 *param_1,int param_2)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (iVar1 = sub_DllGts_000003E4(param_2), iVar1 != 0)) {
    sub_DllGts_0000022C(param_1_c,1,0x1f7,param_2);
    return;
  }
  if (*(short *)(param_1_c + 0x724) == 0) {
    sub_DllGts_00000214(param_1_c,1,0x1f7,0xe);
    return;
  }
  if ((iVar1 = sub_DllGts_00000204(0x10,*(undefined4 *)(*(int *)(param_1_c + 0x78) + 4),1)) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_DllGts_0000020C(iVar1,0x14,*(undefined4 *)(*(int *)(param_1_c + 0x78) + 4));
  }
  sub_DllGts_0000021C(*(undefined4 *)(param_1_c + 0x734),*(undefined2 *)(param_1_c + 0x724),piVar2);
  sub_DllGts_0000022C(param_1_c,1,0x1f7,piVar2);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0000ed60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 4))(piVar2);
  return;
}

