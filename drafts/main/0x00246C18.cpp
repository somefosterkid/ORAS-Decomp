//@flags: fpreg
//! 0x00246C18 sub_main_00246C18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00599CF4[];
extern u8 data_005D4FDC[];
extern u8 data_005D52F4[];
extern undefined4 data_005D6F64[];
extern u8 data_005D8248[];
extern undefined4 data_005D960C[];
extern u8 data_005DAD0C[];
extern u8 data_0060EF28[];
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_001792E0(undefined4 *param_1);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1, undefined4 *param_2, s32);
extern "C" undefined4 sub_main_002B28D0(...);
extern "C" undefined4 sub_main_004ACA78(...);
extern "C" int sub_main_004ACC60(int param_1);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0053AF70(...);
extern undefined4 data_00246E34[];
extern u8 data_00246E38[];
extern undefined4 data_00246E3C[];
extern undefined4 data_00246E40;
extern undefined4 data_00246E44;
extern undefined4 data_00246E48;
extern undefined4 data_00246E4C;
extern int data_00246E50;
extern int data_00246E54;
extern "C" void sub_main_00246C18(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_d4 [3];
  undefined4 auStack_c8 [8];
  undefined1 auStack_a8 [24];
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_48;
  
  puVar4 = (undefined4 *)sub_main_002394C8(auStack_8c,1,1,0);
  *(undefined4 * *)puVar4 = data_005D960C;
  uVar7 = *(undefined4 *)(data_0060EF28 + 0x18);
  puVar4 = (undefined4 *)sub_main_001792E0(puVar4 + 0xb);
  *(undefined4 * *)puVar4 = data_005D6F64;
  puVar4[5] = uVar7;
  puVar4[3] = 0;
  sub_main_00238E8C(puVar4 + -0xb,puVar4);
  sub_main_002391D8(puVar4 + -0xb, 0);
  uVar3 = ((undefined4)data_005DAD0C);
  uVar2 = ((undefined4)data_005D4FDC);
  uVar1 = ((undefined4)data_005D8248);
  uVar7 = ((undefined4)data_005D52F4);
  do {
    if (iStack_7c == 0) {
      sub_main_0053AF70(auStack_8c, 0, 0, 0);
      return;
    }
    sub_main_004ACA78(0, 0);
    iVar5 = sub_main_004ACCE8(0, 0);
    if (iVar5 == 0) {
LAB_00246b04:
      iVar5 = iStack_80;
      if (iStack_7c == 0) {
        iVar5 = 0;
      }
      auStack_d4[0] = *param_1;
      sub_main_002B28D0(iVar5 + 0x5c,auStack_d4);
    }
    else {
      uVar6 = sub_main_004ACA78(auStack_8c, 0);
      iVar5 = sub_main_004ACCE8(0, 0);
      if ((iVar5 == 0) || (iVar5 = sub_main_004ACC60(uVar6), iVar5 != 0)) goto LAB_00246b04;
      uVar6 = *param_1;
      if (iStack_7c == 0) {
        sub_main_001788F4(((int)data_00599CF4),((int)0x1FB),0xa0000007,0);
      }
      uStack_48 = 0;
      uStack_90 = uVar6;
      uVar6 = *param_1;
      puVar4 = (undefined4 *)sub_main_00206148(auStack_c8,&uStack_90, 0);
      auStack_d4[0] = uVar6;
      *puVar4 = uVar1;
      puVar4 = (undefined4 *)sub_main_002A1348(puVar4 + 8,auStack_d4, 0);
      *puVar4 = uVar7;
      *(undefined1 *)(puVar4 + 4) = 0;
      *(char *)(puVar4 + 5) = (char)uStack_48;
      *(undefined2 *)((int)puVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar4 + 0x15) = 1;
      iVar5 = iStack_80;
      if (iStack_7c == 0) {
        sub_main_001788F4(((int)data_00599CF4),((int)0x1FB),0xa0000007,0);
        iVar5 = 0;
      }
      sub_main_00244264(iVar5,auStack_c8);
      auStack_c8[0] = uVar1;
      iVar5 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_a8);
      *(undefined4 *)(iVar5 + -0x20) = uVar2;
      iVar5 = _ZN22Unk_main_Base_002A146CD1Ev(iVar5 + -0x10);
      *(undefined4 *)(iVar5 + -0x10) = uVar3;
    }
    sub_main_00238F30(auStack_8c,0);
  } while( true );
}

