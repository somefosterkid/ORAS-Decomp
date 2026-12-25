//! 0x0051E358 sub_main_0051E358
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CEFB8(...);
extern "C" int sub_main_0051B92C(u8 *, int);
extern "C" int sub_main_0051BFF0(void);
extern "C" int sub_main_0051C59C(u8 *, int, int);
extern int data_0051E230;
extern int data_0051E234;
extern "C" int sub_main_0051E358(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 *param_6)
{
  undefined4 param_5_c = param_5;
  int iVar1;
  int iVar2;
  int aiStack_3c [2];
  u8 *iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = *(int *)(param_1 + 0x30);
  aiStack_3c[0] = 0;
  *param_6 = data_0051E230;
  iVar1 = data_0051E234;
  if (!((*(uint *)(iVar2 + 8) & 0x40000) != 0)) {
      return iVar1;
  }
    iStack_34 = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    if (*(int *)(iVar2 + 0xc) == 0) {
      if ((iVar1 = sub_main_0051C59C(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x18))) != 0) {
        return iVar1;
      }
      iVar1 = sub_main_0051B92C(param_1,*(undefined4 *)(iVar2 + 4));
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(iVar2 + 0xc) = 1;
    }
    iVar1 = sub_main_001CEFB8(*(undefined4 *)(iVar2 + 4),aiStack_3c,uStack_28,param_5_c,param_2,
                              param_3,(*(uint *)(iVar2 + 8) & 1) != 0);
    if (iVar1 == 0) {
      if (aiStack_3c[0] != 0) {
        *param_6 = 0;
      }
      return 0;
    }
    iVar1 = sub_main_0051BFF0();
  return iVar1;
}

