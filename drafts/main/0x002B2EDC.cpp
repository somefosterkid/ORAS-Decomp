//@flags: O2
//! 0x002B2EDC sub_main_002B2EDC
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002176C0(...);
extern "C" int sub_main_001003E8(...);
extern "C" int sub_main_002177F0(...);
extern "C" int sub_main_00217954(...);
extern int data_0059DD28;
extern int data_005D57BC;
//! 0x002B2EDC sub_main_002B2EDC
extern "C" Unk_main_vtable_005D59AC * sub_main_002B2EDC(s32 unused, Unk_main_vtable_005D59AC *param_1, undefined4 *param_2)
{
  Unk_main_vtable_005D59AC *param_1_c = param_1;
  undefined4 *param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *puStack_228;
  undefined2 *puStack_224;
  undefined4 uStack_220;
  undefined2 *puStack_21c;
  undefined2 auStack_218 [256];
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  puStack_224 = auStack_218;
  puStack_228 = &data_005D57BC;
  uStack_220 = 0x100;
  uStack_18 = 0;
  uStack_17 = 1;
  auStack_218[0] = 0;
  uStack_16 = 1;
  puStack_21c = puStack_224;
  iVar1 = sub_main_00217954(&puStack_228, 0xFAF93582);
  *(undefined1 *)(iVar1 + 0x210) = 1;
  *(undefined1 *)(iVar1 + 0x213) = 0;
  iVar1 = sub_main_002176C0(iVar1,*param_2_c);
  sub_main_00217954(param_1_c,*(undefined4 *)(iVar1 + 4));
  sub_main_00217954(&puStack_228);
  if (param_2_c[1] != 0) {
    uVar2 = sub_main_00217954(param_1_c, 0xE594000C);
    uVar2 = sub_main_00217954(uVar2,param_2_c[1]);
    uVar2 = sub_main_00217954(uVar2, 0xE0800085);
    iVar1 = sub_main_002176C0(uVar2,param_2_c[2]);
    int* p_data_0059DC4032 = &data_0059DD28;
    iVar3 = sub_main_001003E8(&(*p_data_0059DC4032));
    sub_main_002177F0(iVar1,iVar3 + 1);
    sub_main_002176C0(*(undefined4 *)(iVar1 + 0xc),&(*p_data_0059DC4032));
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar3 * 2;
  }
  return param_1_c;
}

