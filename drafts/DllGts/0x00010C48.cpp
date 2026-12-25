//! DllGts:0x00010C48 sub_DllGts_00010C48
// fuzzy twin of DllTradelist:0x00007278 sub_DllTradelist_00007278 (tools/g6/fuzzytwin.py, similarity 0.933)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000294(...);
extern "C" undefined4 sub_DllGts_00000C44(...);
extern "C" undefined4 sub_DllGts_0000037C(...);
extern "C" int * sub_DllGts_0000039C(...);
extern "C" int sub_DllGts_000003EC(...);
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000C4C(...);
extern "C" undefined4 sub_DllGts_00000354(...);
extern "C" undefined4 sub_DllGts_00010C48(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)
{
  s8 param_5_c = param_5;
  uint param_4_c = param_4;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = 0;
  if (param_4_c == 0) {
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 4));
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = sub_DllGts_00000C44(iVar1,*(undefined4 *)(param_1 + 4));
    }
    undefined4 param_5_c_t10 = param_5_c;
    undefined4 a_86 = param_5_c_t10;
    uVar2 = sub_DllGts_0000037C(param_3,a_86);
    undefined4 uVar3_t12 = uVar3;
    sub_DllGts_00000C4C(uVar3_t12,uVar2);
  }
  else if (!(((int)param_4_c < 1) || (0x20 <= param_4_c))) {
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      piVar4 = (int *)sub_DllGts_0000039C(iVar1,*(undefined4 *)(param_1 + 4));
    } else {
      piVar4 = (int *)0x0;
    }
    sub_DllGts_000003EC(param_2,piVar4,param_4_c,param_5);
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 4));
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = sub_DllGts_00000354(iVar1,*(undefined4 *)(param_1 + 4),piVar4);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  } else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  return uVar3;
}