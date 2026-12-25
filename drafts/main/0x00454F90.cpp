//@flags: O1
//! 0x00454F90 sub_main_00454F90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_0012FE04(...);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" void sub_main_003B4A78(...);
extern "C" int sub_main_003B5754(...);
extern "C" undefined8 sub_main_003B5764(...);
extern "C" undefined4 sub_main_003B6754(...);
extern "C" byte * sub_main_00453D2C(...);
extern "C" int sub_main_004D347C(...);
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
extern "C" void sub_main_00454F90(undefined4 param_1,u8 *param_2,int param_3,undefined4 param_4,int *param_5)
{
  int param_3_c = param_3;
  undefined4 uVar1;
  byte *a0;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  while (uVar6 < *(byte *)(param_2 + 7)) {
      uVar1 = (**(code **)(*param_5 + 0x34))(param_5);
      puVar4 = (undefined1 *)(param_3_c + uVar6 * 0x12);
      a0 = (byte *)sub_main_00453D2C(*(undefined2 *)(puVar4 + 4),*(ushort *)(puVar4 + 6) & 0xff,
                                     *(ushort *)(puVar4 + 2) & 0xff,*puVar4,puVar4[1],param_2,
                                     param_4,uVar1);
      sub_main_003B5754(a0,(uint)*(ushort *)(puVar4 + 8));
      uVar5 = 0;
      do {
        sub_main_003B5764(a0,uVar5 & 0xff,*(undefined2 *)(puVar4 + uVar5 * 2 + 10));
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      uVar1 = sub_main_0012FE30(a0);
      iVar2 = sub_main_004D347C(a0,0xda);
      if (iVar2 == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = 0;
      }
      sub_main_003B4A78(a0,uVar3);
      sub_main_0012FE04(a0,uVar1);
      sub_main_003B6754(param_1,a0);
      if (a0 != (byte *)0x0) {
        ihvc_8((int *)a0);
      }
      uVar6 = uVar6 + 1;
    }
  return;
}

