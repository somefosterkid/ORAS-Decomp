//! 0x0014A630 sub_main_0014A630
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014A7C4(...);
extern "C" int sub_main_0014ABC8(...);
extern "C" int sub_main_0014AD80(...);
extern "C" undefined4 sub_main_001529D8(...);
extern "C" int sub_main_00152A90(...);
extern "C" int sub_main_00152E24(...);
extern "C" uint * sub_main_00176AAC(...);
extern "C" undefined4 sub_main_0014A630(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5, int param_6)
{
  undefined4 uVar1;
  int iVar2;
  uint uStack_48[2];
  undefined1 auStack_30 [12];
  
  uVar1 = sub_main_001529D8(param_1[1]);
  if ((param_4 & 2) != 0) {
    uStack_48[0] = 0;
    iVar2 = sub_main_0014ABC8(param_1,uVar1,param_3,param_5);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((param_4 & 8) != 0) {
    uint uVar5;
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1,uVar1);
    if (iVar2 == 0) {
      uint *puVar4_c;
      uint *puVar4;
      if (param_6 == -1) {
        param_6 = param_2;
      }
      puVar4 = (uint *)sub_main_00176AAC(param_1[1],param_6);
      puVar4_c = puVar4;
      uVar5 = 0;
      if (*puVar4_c != 0) {
        do {
          if ((param_4 & 8) != 0) {
            uVar1 = sub_main_001529D8(param_1[1],puVar4_c[uVar5 + 1]);
            uStack_48[0] = 1;
            iVar2 = sub_main_0014ABC8(param_1,uVar1,param_3,param_5);
            if (iVar2 == 0) {
              return 0;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *puVar4_c);
      }
    }
    else {
      undefined1 uStack_3c;
      undefined1 uStack_3d;
      undefined1 uStack_3e;
      undefined1 uStack_3f;
      undefined1 uStack_40;
      int iVar3_c;
      int iVar3;
      uStack_40 = 0;
      uStack_48[1] = 0;
      uStack_3f = 0;
      iVar3 = sub_main_00152A90(param_1[1],param_2,uStack_48);
      iVar3_c = iVar3;
      uVar5 = uStack_48[0];
      if (iVar3_c == 0) {
        return 0;
      }
      sub_main_0014AD80(auStack_30,iVar2, 0, 0);
      uStack_40 = 0;
      uStack_3f = 0;
      uStack_3e = 0;
      uStack_3d = 0;
      uStack_3c = 0;
      iVar2 = sub_main_00152E24(auStack_30, uStack_48, uVar5);
      uVar1 = uStack_48[1];
      uVar5 = uStack_48[0];
      if (iVar2 == 0) {
        return 0;
      }
      uStack_48[1] = param_5;
      uStack_48[0] = param_4;
      iVar2 = sub_main_0014A7C4(param_1,uVar5,uVar1,param_3);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return 1;
}

