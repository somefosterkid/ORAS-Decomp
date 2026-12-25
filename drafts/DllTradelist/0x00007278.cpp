//! DllTradelist:0x00007278 sub_DllTradelist_00007278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(int, int);
extern "C" undefined4 sub_DllTradelist_000001F8(int, int);
extern "C" undefined4 sub_DllTradelist_00000230(int, int);
extern "C" int *sub_DllTradelist_00000388(int, int);
extern "C" int sub_DllTradelist_00000390(int, int *, int, int);
extern "C" int sub_DllTradelist_00000430(int, int, int);
extern "C" int sub_DllTradelist_000004E8(int, int);
extern "C" undefined4 sub_DllTradelist_00000818(int, int, int *);
//! DllTradelist:0x00007278 sub_DllTradelist_00007278
extern "C" undefined4 sub_DllTradelist_00007278(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)
{
  undefined4 param_5_c = param_5;
  uint param_4_c = param_4;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = 0;
  if (param_4_c == 0) {
    iVar1 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_1 + 4));
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = sub_DllTradelist_000001F8(iVar1,*(undefined4 *)(param_1 + 4));
    }
    undefined4 param_5_c_t10 = param_5_c;
    undefined4 a_86 = param_5_c_t10;
    uVar2 = sub_DllTradelist_00000230(param_3,a_86);
    undefined4 uVar3_t12 = uVar3;
    sub_DllTradelist_000004E8(uVar3_t12,uVar2);
  }
  else if (!(((int)param_4_c < 1) || (0x20 <= param_4_c))) {
    iVar1 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      piVar4 = (int *)sub_DllTradelist_00000388(iVar1,*(undefined4 *)(param_1 + 4));
    } else {
      piVar4 = (int *)0x0;
    }
    sub_DllTradelist_00000390(param_2,piVar4,param_4_c - 1,param_5_c);
    iVar1 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_1 + 4));
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = sub_DllTradelist_00000818(iVar1,*(undefined4 *)(param_1 + 4),piVar4);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  } else {
    sub_DllTradelist_00000430(0, 0, 0);
  }
  return uVar3;
}

