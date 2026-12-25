//@flags: fpreg
//! 0x002B9008 sub_main_002B9008
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_005D4970[];
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(...);
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" int sub_main_002B93DC(...);
extern "C" void sub_main_002B9A98(int, int, int, int);
extern "C" int sub_main_002B9008(u8 *param_1,undefined4 *param_2,int param_3)
{
  int param_3_c = param_3;
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_c8 [6];
  undefined1 auStack_b0 [132];
  int iStack_2c;
  
  iVar1 = ((int)0xD820EBF8);
  if ((*(int *)(param_1 + 0x1c) != 0) && (iVar1 = ((int)0xE0E0EBF6), param_3_c != 0)) {
    iVar1 = 0;
  }
  if (-1 < iVar1) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    iStack_2c = *(int *)(param_1 + 0x2c);
    iVar3 = iStack_2c + 0x600;
    sub_main_002B9A98(iStack_2c,iVar3,0x200,param_3_c);
    iVar2 = 0;
    while( true ) {
      sub_main_00102868(auStack_b0,0x40, 0xE320F000,iVar2);
      aiStack_c8[1] = 0;
      aiStack_c8[0] = *data_005D4970;
      *(int *)((int)aiStack_c8 + *(int *)(aiStack_c8[0] + -0x30)) = data_005D4970[3];
      aiStack_c8[4] = 0;
      aiStack_c8[5] = 0;
      aiStack_c8[2] = 0;
      aiStack_c8[3] = 0;
      iVar1 = sub_main_00123FA8(aiStack_c8 + 1,auStack_b0,1);
      if (iVar1 < 0) break;
      *(char *)(param_1 + 0x1b) = (char)iVar2;
      iVar1 = sub_main_002B93DC(param_1,param_2,param_3_c,iStack_2c,iVar3,aiStack_c8);
      if (iVar1 < 0) goto joined_r0x002b8f04;
      if ((aiStack_c8[1] & 0xfffffffeU) != 0) {
        if ((aiStack_c8[1] & 1U) != 0) {
          sub_main_00146078();
        }
        sub_main_0012403C(aiStack_c8[1] & 0xfffffffe);
        aiStack_c8[1] = 0;
      }
      iVar2 = iVar2 + 1;
    }
    iVar1 = 0;
joined_r0x002b8f04:
    if ((aiStack_c8[1] & 0xfffffffeU) != 0) {
      if ((aiStack_c8[1] & 1U) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C(aiStack_c8[1] & 0xfffffffe);
    }
  }
  return iVar1;
}

