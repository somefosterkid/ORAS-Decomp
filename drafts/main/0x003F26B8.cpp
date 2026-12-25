//@flags: fpreg
//! 0x003F26B8 sub_main_003F26B8
#include "types.h"
#include "MemberRecords.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C2E8(...);
extern "C" int sub_main_0019C2F0(...);
extern "C" void sub_main_0019C430(...);
extern "C" void sub_main_0019C558(...);
extern "C" void sub_main_003F1B08(...);
extern "C" int sub_main_003F2E68(...);
extern "C" void sub_main_003F26B8(u8 *param_1, s32 af_p1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  undefined1 auStack_78 [56];
  undefined1 auStack_40 [56];
  
  *(Unk_Rec_main_vtable_005DF560_90 *)(param_1_c + 0x90) = *(Unk_Rec_main_vtable_005DF560_90 *)(param_1_c + 0xbc);
  *(undefined4 *)(param_1_c + 0x14c) = *(undefined4 *)(param_1_c + 0x148);
  sub_main_003F1B08(param_1_c, af_p1);
  sub_main_003F2E68(param_1_c,0);
  sub_main_0019C430(auStack_40,*(undefined4 *)(*(int *)(param_1_c + 0x8a0) + 0x7c),
                    *(int *)(param_1_c + 0x8a0),param_1_c + 0xe8);
  sub_main_0019C2E8(auStack_78,*(undefined4 *)(*(int *)(param_1_c + 0x8a0) + 0x7c), *(int *)(param_1_c + 0x8a0));
  iVar1 = sub_main_0019C2F0(auStack_40,auStack_78);
  if (iVar1 != 0) {
    sub_main_0019C558(auStack_78,param_1_c + 0xbc);
    return;
  }
  *(uint *)(param_1_c + 8) = *(uint *)(param_1_c + 8) | 0x4000000;
  return;
}

