//@flags: fpreg
//! 0x003DD040 sub_main_003DD040
#include "types.h"
#include "Unk_main_vtable_005D47E0.h"
#include "main/Unk_sub_004E7084_Arg0.h"
#include "main/Unk_main_Obj98.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001EA158(...);
extern "C" u32 sub_main_001E87F8(...);
extern "C" int sub_main_001E8F24(...);
extern "C" uint sub_main_001E92E4(...);
extern "C" uint sub_main_001E9BC4(...);
extern "C" void sub_main_001EA0C4(...);
extern "C" uint sub_main_004E7084(...);
extern "C" void sub_main_003DD040(u8 *param_1,undefined1 *param_2,int *param_3)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_c0 [160];
  
  sub_main_001EA0C4((Unk_main_vtable_005D47E0 *)auStack_c0,*(undefined4 *)(param_1_c + 0x18));
  sub_main_001E8F24(auStack_c0,*(undefined4 *)(param_1_c + 0xf4));
  sub_main_001E9BC4(auStack_c0,*(undefined4 *)(param_1_c + 0xf0));
  sub_main_001E92E4(auStack_c0,*(undefined4 *)(param_1_c + 0xf0));
  sub_main_001E9BC4(auStack_c0,(*(Unk_main_Obj98 **)(param_1_c + 0xfc))->Get98());
  sub_main_001E92E4(auStack_c0,(*(Unk_main_Obj98 **)(param_1_c + 0xfc))->Get98());
  sub_main_001EA158((Unk_main_vtable_005D47E0 *)auStack_c0);
  uVar1 = sub_main_001E87F8(*(undefined4 *)(param_1_c + 0xf4),3);
  uVar2 = sub_main_001E87F8(*(undefined4 *)(param_1_c + 0xf4),4);
  uVar3 = sub_main_001E87F8(*(undefined4 *)(param_1_c + 0xf4),0x16);
  iVar4 = sub_main_001E87F8(*(undefined4 *)(param_1_c + 0xf4),0x15);
  if (iVar4 == 1) {
    *(undefined4 *)(param_2 + 0xc) = (*(Unk_main_Obj98 **)(param_1_c + 0xfc))->Get98();
    uVar5 = sub_main_004E7084(*(Unk_sub_004E7084_Arg0 **)(param_1_c + 0xfc));
    *(uint *)(param_2 + 0x1c) = uVar5;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  *param_2 = 1;
  param_2[0x24] = uVar1;
  param_2[0x25] = uVar2;
  *(undefined2 *)(param_2 + 0x28) = uVar3;
  param_2[0x27] = 0;
  param_2[0x26] = 0;
  uVar6 = *(undefined4 *)(param_1_c + 0xf4);
  *(undefined4 *)(param_2 + 0x50) = 1;
  *(undefined4 *)(param_2 + 0x34) = uVar6;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1_c + 0xf0);
  *(int *)(param_2 + 0x14) = *param_3 + 0x129a0;
  *(int *)(param_2 + 0x2c) = *(int *)(param_1_c + 0xfc) + 0xb4;
  *(int *)(param_2 + 0x30) = *(int *)(param_1_c + 0xfc) + 0xb5;
  return;
}

