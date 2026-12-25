//! 0x00135D44 sub_main_00135D44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0014A630(...);
extern "C" int sub_main_0014A9BC(...);
extern "C" int sub_main_0014ABC8(...);
extern "C" int sub_main_001529D8(...);
extern "C" int sub_main_00152A38(...);
extern "C" int sub_main_00152AE8(...);
extern "C" int sub_main_00152EFC(...);
extern "C" undefined4 sub_main_00135D44(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5)
{
  undefined4 param_3_c = param_3;
  int iVar1;
  byte *a0;
  uint uVar2;
  uint uVar3;
  uint uStack_50 [3];
  undefined4 uStack_44;
  int aiStack_40 [5];
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  uStack_50[0] = 0xffffffff;
  uStack_50[1] = 0xffffffff;
  uStack_50[2] = 0;
  iVar1 = sub_main_00152AE8(*(undefined4 *)(param_1 + 4),param_2,uStack_50);
  if (iVar1 == 0) {
    return 0;
}
  if (uStack_50[0] != 0xffffffff) {
    iVar1 = sub_main_00152EFC(*(undefined4 *)(param_1 + 4),uStack_50[0]);
    if (iVar1 == 1) {
      uVar3 = uStack_50[0];
      if (uStack_50[0] <= uStack_50[1]) {
        do {
          if ((param_4 & 1) != 0) {
            a0 = *(byte **)(param_1 + 4);
            sub_main_001529D8(a0,uVar3);
            iVar1 = sub_main_0014ABC8(param_1, a0, param_3_c, param_5);
            if (iVar1 == 0) {
              return 0;
          }
          }
          if ((param_4 & 0xc) != 0) {
            uStack_2c = 0;
            uStack_44 = 0;
            uStack_2b = 0;
            aiStack_40[4] = 0;
            aiStack_40[0] = -1;
            aiStack_40[1] = 0xffffffff;
            aiStack_40[2] = 0xffffffff;
            aiStack_40[3] = 0xffffffff;
            iVar1 = sub_main_00152A38(*(undefined4 *)(param_1 + 4),uVar3,&uStack_44);
            if (iVar1 == 0) {
              return 0;
          }
            uVar2 = 0;
            do {
              if ((aiStack_40[uVar2] != -1) &&
                 (iVar1 = sub_main_0014A9BC(param_1,aiStack_40[uVar2],param_3_c,param_4,param_5),
                 iVar1 == 0)) {
                return 0;
            }
              uVar2 = uVar2 + 1;
          } while (uVar2 < 4);
          }
          uVar3 = uVar3 + 1;
      } while (uVar3 <= uStack_50[1]);
      }
    }
    else if ((iVar1 == 3) && (uVar3 = uStack_50[0], uStack_50[0] <= uStack_50[1])) {
      do {
        iVar1 = sub_main_0014A630(param_1,uVar3,param_3_c,param_4,param_5,param_2);
        if (iVar1 == 0) {
          return 0;
      }
        uVar3 = uVar3 + 1;
    } while (uVar3 <= uStack_50[1]);
    }
  }
  return 1;
}

