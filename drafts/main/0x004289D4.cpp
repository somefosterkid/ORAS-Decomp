//! 0x004289D4 sub_main_004289D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00238E8C(...);
extern "C" int sub_main_00239198(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" int sub_main_0023967C(...);
extern "C" int sub_main_00254984(...);
extern "C" int sub_main_002A6A20(...);
extern "C" int sub_main_002A7D70(...);
extern "C" int sub_main_002AD828(...);
extern u8 data_00617970[];
extern undefined4 data_005D961C;
extern undefined4 data_0060EF50[];
extern "C" undefined4 sub_main_004289D4(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 auStack_58 [11];
  undefined1 auStack_2c [28];
  
  if ((*(char *)(param_1 + 0x130) != '\a') && (iVar3 = sub_main_002A6A20(), iVar3 != 0)) {
    if (*(char *)(data_00617970 + 4) != '\0') {
      puVar4 = (undefined4 *)sub_main_002394C8(auStack_58,1,1,0);
      puVar2 = data_0060EF50;
      uVar1 = data_005D961C;
      *puVar4 = data_005D961C;
      iVar5 = sub_main_00254984(puVar4 + 0xb,*puVar2);
      sub_main_00238E8C(iVar5 + -0x2c,iVar5);
      sub_main_002391D8(iVar5 + -0x2c);
      iVar5 = sub_main_00239198(auStack_58);
      auStack_58[0] = uVar1;
      if (iVar5 != 1) {
        sub_main_002392E0(auStack_58,0);
        iVar3 = sub_main_002AD828(auStack_2c);
        sub_main_0023967C(iVar3 + -0x2c);
        return 0;
      }
      sub_main_002392E0(auStack_58,0);
      iVar5 = sub_main_002AD828(auStack_2c);
      sub_main_0023967C(iVar5 + -0x2c);
    }
    iVar3 = sub_main_002A7D70(iVar3);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 1;
}

