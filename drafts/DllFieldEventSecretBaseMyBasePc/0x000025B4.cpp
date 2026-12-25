//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x000025B4 sub_DllFieldEventSecretBaseMyBasePc_000025B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00002240();
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001B0(int, int, int, s32);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000270(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000278(int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000002F0(...);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000002F8(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000458(...);
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_00000460(int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000470(int, int, int);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000498(int, int, int, int, int);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000021B8();
//! DllFieldEventSecretBaseMyBasePc:0x000025B4 sub_DllFieldEventSecretBaseMyBasePc_000025B4
extern "C" undefined4 sub_DllFieldEventSecretBaseMyBasePc_000025B4(u8 *param_1)
{
  undefined4 uVar2;
  int iVar3;
  u16 uVar4;
  undefined4 uVar5;
  
  uVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000458
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0x70));
  uVar2 = sub_DllFieldEventSecretBaseMyBasePc_00000460(uVar2,1);
  uVar5 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x74) + 100);
  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar3 = sub_DllFieldEventSecretBaseMyBasePc_00000270(uVar5);
    if (iVar3 == 0) {
      iVar3 = sub_DllFieldEventSecretBaseMyBasePc_00000470(uVar2,0x40,0);
        if (iVar3 != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001B0(((int)0x6003C),0,0xffffffff, 0);
          return (undefined4)((u8 *)&sub_DllFieldEventSecretBaseMyBasePc_00002240);
      }
      return iVar3;
    }
    else {
      if (sub_DllFieldEventSecretBaseMyBasePc_00000278(uVar5) == 0xb) {
        return (undefined4)((u8 *)&sub_DllFieldEventSecretBaseMyBasePc_00002240);
      }
      iVar3 = *(int *)(param_1 + 4);
      *(undefined2 *)(iVar3 + 0x62) = sub_DllFieldEventSecretBaseMyBasePc_00000278(uVar5);
      iVar3 = *(int *)(param_1 + 4);
      uVar4 = sub_DllFieldEventSecretBaseMyBasePc_00000278(uVar5);
      *(uint *)(iVar3 + 0x20) = uVar4;
      iVar3 = sub_DllFieldEventSecretBaseMyBasePc_00000278(uVar5);
      if (param_1[iVar3 + 0xa4] != 0) {
        return (undefined4)((u8 *)&sub_DllFieldEventSecretBaseMyBasePc_000021B8);
      }
      sub_DllFieldEventSecretBaseMyBasePc_00000498
                (uVar5,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1,1);
      sub_DllFieldEventSecretBaseMyBasePc_000002F8(uVar5,1);
      *(undefined1 *)(param_1 + 0x10) = 1;
      return 0;
    }
  }
  else {
    iVar3 = sub_DllFieldEventSecretBaseMyBasePc_00000270(uVar5);
    if (iVar3 != 0) {
      int k61 = 0x44;
      sub_DllFieldEventSecretBaseMyBasePc_000002F0
                (uVar5,*(undefined4 *)(param_1 + 8),param_1 + 0x14,0,param_1 + k61,param_1 + 0x74,
                 *(undefined4 *)(param_1 + 0xb0),*(undefined2 *)(*(int *)(param_1 + 4) + 0x62),
                 param_1 + 0xa4);
      sub_DllFieldEventSecretBaseMyBasePc_000002F8(uVar5,1);
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
  }
  return 0;
}

