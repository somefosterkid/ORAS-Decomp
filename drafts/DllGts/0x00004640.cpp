//! DllGts:0x00004640 sub_DllGts_00004640
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000414(...);
extern "C" int sub_DllGts_00000464(...);
extern "C" int sub_DllGts_0000046C(...);
extern "C" int sub_DllGts_00000474(...);
extern "C" uint sub_DllGts_0000047C(...);
extern "C" int sub_DllGts_00000484(...);
extern "C" int sub_DllGts_0000048C(...);
extern "C" int sub_DllGts_00000494(...);
extern "C" int sub_DllGts_0000049C(...);
extern "C" int sub_DllGts_000004A4(...);
extern "C" int sub_DllGts_000004AC(...);
extern "C" int sub_DllGts_000004B4(...);
extern "C" int sub_DllGts_000004BC(...);
extern "C" int sub_DllGts_000004C4(...);
extern "C" int sub_DllGts_000004CC(...);
extern "C" void sub_DllGts_00010B2C(...);
extern "C" undefined4 sub_DllGts_00004640(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  {
    uint uStack_28;
    int iStack_24;
    uStack_28 = sub_DllGts_0000047C(*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x10));
    iStack_24 = 0;
    uVar3 = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0x18);
    sub_DllGts_00000484(*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x14),uVar3,1);
    sub_DllGts_0000048C(*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x14),uVar3);
    sub_DllGts_00000494(uVar3,*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x20));
    uVar3 = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0x18);
    uVar4 = *(undefined4 *)(*(int *)(param_1_c + 0x14) + 0x1c);
    sub_DllGts_0000049C(*(undefined4 *)(param_1_c + 0x554),uVar3);
    sub_DllGts_000004A4(uVar3,uVar4,*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x14),
                        *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x24));
    sub_DllGts_00010B2C(*(Unk_main_vtable_005E1930 **)(*(int *)(param_1_c + 0x14) + 0x18),param_1_c + 0x2c
                        ,*(undefined4 *)(*(int *)(param_1_c + 0x10) + 8),
                        *(Unk_main_vtable_005E1930 **)(*(int *)(param_1_c + 0x10) + 0x1c),&uStack_28,
                        &iStack_24);
    *(uint *)(*(int *)(param_1_c + 0x14) + 0x10) = uStack_28;
    *(int *)(*(int *)(param_1_c + 0x14) + 0x14) = iStack_24;
  }
  sub_DllGts_00000414(*(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x10),0);
  uVar3 = *(undefined4 *)(**(int **)(param_1_c + 0x10) + 0x18);
  sub_DllGts_00000464(uVar3);
  sub_DllGts_0000046C(uVar3,*(int *)**(undefined4 **)(param_1_c + 0x10) + 0xeb0);
  uVar3 = *(undefined4 *)(param_1_c + 0x538);
  iVar1 = sub_DllGts_000004AC();
  uStack_18 = 0;
  uStack_14 = 0;
  uVar4 = *(undefined4 *)(iVar1 + 0x38);
  {
    undefined4 auStack_20 [2];
    auStack_20[0] = uVar3;
    iVar1 = sub_DllGts_000004B4(uVar4,auStack_20);
    if (((iVar1 != 0) && (iVar2 = sub_DllGts_000004BC(), iVar2 == 0)) &&
       (iVar1 = sub_DllGts_000004C4(iVar1), iVar1 == 0)) {
      sub_DllGts_000004CC(uVar4,1,auStack_20);
    }
  }
  sub_DllGts_00000474(**(undefined4 **)(param_1_c + 0x10),*(undefined4 *)(param_1_c + 0x30));
  return 0x2e;
}

