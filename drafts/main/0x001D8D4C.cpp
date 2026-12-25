//! 0x001D8D4C sub_main_001D8D4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163EA4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F378(...);
extern "C" uint sub_main_0017F424(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_00238E8C(...);
extern "C" uint sub_main_00239198(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" int sub_main_0023967C(...);
extern "C" int sub_main_00254984(...);
extern "C" void sub_main_0026F7D4(...);
extern "C" int sub_main_002AB204(...);
extern "C" int sub_main_002AD828(...);
extern "C" int sub_main_004AF300(...);
extern undefined4 data_001D8E80;
extern undefined4 * data_005D961C;
extern u32 * data_0060EF50;
extern int data_0062F7F0;
extern undefined4 data_001D8E90;
extern "C" void sub_main_001D8D4C(undefined4 param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar5_c;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar7_c;
  int iVar8;
  undefined4 auStack_70 [11];
  undefined1 auStack_44 [24];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  puVar3 = (undefined4 *)sub_main_002394C8(auStack_70,1,1,0);
  puVar2 = data_005D961C;
  *puVar3 = data_001D8E80;
  uVar1 = data_001D8E80;
  iVar4 = sub_main_00254984(puVar3 + 0xb,*puVar2);
  sub_main_00238E8C(iVar4 + -0x2c,iVar4);
  sub_main_002391D8(iVar4 + -0x48);
  uVar5 = sub_main_00239198(auStack_70);
  uVar5_c = uVar5;
  iVar8 = *data_0060EF50;
  sub_main_00186220(auStack_28,&data_0062F7F0);
  iVar4 = sub_main_002AB204();
  uVar6 = 0;
  if (iVar4 != 0) {
    uVar6 = sub_main_0017F424(auStack_28,iVar4 + 0xfc);
  }
  if (iVar8 != 0) {
    uVar6 = *(uint *)(iVar8 + 0x10);
  }
  if (iVar8 != 0 && uVar5_c < uVar6) {
    iVar4 = sub_main_004AF300(param_1);
    if ((iVar4 = sub_main_0017F378(*(undefined4 *)(iVar4 + 0x100),uStack_24)) != 0) {
      sub_main_0026F7D4(param_1);
      goto LAB_001d8e44;
    }
  }
  uStack_2c = data_001D8E90;
  uVar7 = sub_main_00173464(auStack_20,&uStack_2c);
  uVar7_c = uVar7;
  sub_main_00163EA4(param_1,uVar7_c);
LAB_001d8e44:
  sub_main_0018627C(auStack_28);
  auStack_70[0] = uVar1;
  sub_main_002392E0(auStack_70,0);
  iVar4 = sub_main_002AD828(auStack_44);
  sub_main_0023967C(iVar4 + -0x2c);
  return;
}

