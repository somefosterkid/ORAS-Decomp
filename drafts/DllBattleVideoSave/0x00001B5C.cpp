//! DllBattleVideoSave:0x00001B5C sub_DllBattleVideoSave_00001B5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleVideoSave_000001B0(u32 size, void* heap);
extern "C" int sub_DllBattleVideoSave_000002E8(...);
extern "C" int sub_DllBattleVideoSave_000002F0(...);
extern "C" int sub_DllBattleVideoSave_000002F8(...);
extern "C" int sub_DllBattleVideoSave_00000388(...);
extern "C" undefined4 sub_DllBattleVideoSave_00000390(...);
extern "C" undefined4 sub_DllBattleVideoSave_00000398(...);
extern "C" undefined4 sub_DllBattleVideoSave_000003A0(...);
extern "C" int sub_DllBattleVideoSave_000003A8(...);
extern "C" int sub_DllBattleVideoSave_000003B0(void *);
extern "C" int sub_DllBattleVideoSave_000003B8(...);
extern "C" int sub_DllBattleVideoSave_0000081C(undefined4 param_1, u8 *, undefined4, undefined4);
extern "C" void sub_DllBattleVideoSave_00000D38(u8 *);
extern "C" undefined4 sub_DllBattleVideoSave_00001B5C(u8 *param_1,code *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    sub_DllBattleVideoSave_00000388(param_1);
    uVar2 = sub_DllBattleVideoSave_00000390();
    sub_DllBattleVideoSave_00000388(param_1);
    uVar3 = sub_DllBattleVideoSave_00000398();
    iVar4 = sub_DllBattleVideoSave_000001B0(0xb0,*(void **)(param_1 + 0x24));
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = sub_DllBattleVideoSave_0000081C(iVar4,param_1 + 0x20, uVar2, uVar3);
    }
    *(int *)(param_1 + 0x38) = iVar1;
    *(undefined1 *)(iVar1 + 0xa4) = 0;
    if (*(char *)(*(int *)(param_1 + 0x3c) + 3) == '\x01') {
      if (*(char *)(*(int *)(param_1 + 0x3c) + 4) == '\0') {
        uStack_18 = 2;
      }
      else {
        uStack_18 = 4;
      }
      uStack_14 = *(undefined4 *)(param_1 + 0x24);
      uVar2 = 0;
      iVar1 = sub_DllBattleVideoSave_000001B0(0x468U,*(void **)(param_1 + 0x24));
      if (iVar1 != 0) {
        uVar2 = sub_DllBattleVideoSave_000003A0(iVar1,&uStack_18,0);
      }
      *(undefined4 *)(param_1 + 100) = uVar2;
      sub_DllBattleVideoSave_000003A8();
      *(undefined1 *)(*(int *)(param_1 + 0x38) + 0xa4) = 1;
    }
    sub_DllBattleVideoSave_00000D38(param_1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0;
    }
    bVar5 = (*(uint *)(param_1 + 0x44) & 1) == 0;
    if (bVar5) {
      param_2 = *(code **)(param_1 + 0x40);
    }
    if (!bVar5) {
      param_2 = *(code **)(*(int *)(param_1 + ((int)*(uint *)(param_1 + 0x44) >> 1)) +
                          *(int *)(param_1 + 0x40));
    }
    (*param_2)();
    *(undefined4 *)(param_1 + 4) = 0;
    return 1;
  }
  iVar1 = sub_DllBattleVideoSave_000003B0(*(void **)(*(int *)(param_1 + 0x38) + 0xa0));
  if (iVar1 != 1) {
    s32 afret0 = sub_DllBattleVideoSave_000002E8();
    iVar1 = sub_DllBattleVideoSave_000002F0(afret0);
    if (iVar1 == 0) {
      sub_DllBattleVideoSave_000002E8();
      iVar1 = sub_DllBattleVideoSave_000002F8();
      if (((iVar1 == 0) && (*(int *)(param_1 + 100) != 0)) &&
         (iVar1 = sub_DllBattleVideoSave_000003B8(*(u32 *)((u8 *)param_1 + 0x64)), iVar1 == 0)) {
        return 0;
      }
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return 0;
}

