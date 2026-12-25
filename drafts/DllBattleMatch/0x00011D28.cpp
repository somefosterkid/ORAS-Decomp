//@flags: fpreg
//! DllBattleMatch:0x00011D28 sub_DllBattleMatch_00011D28
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int, int);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_0000066C(void);
extern "C" int sub_DllBattleMatch_00000674(void);
extern "C" int sub_DllBattleMatch_0000067C(int, int);
extern "C" int sub_DllBattleMatch_00000684(int);
extern "C" int sub_DllBattleMatch_0000068C(void);
extern "C" int sub_DllBattleMatch_00000694(void);
extern "C" int sub_DllBattleMatch_0000069C(int);
extern "C" int sub_DllBattleMatch_000006A4(int);
extern "C" int sub_DllBattleMatch_0000EC90(Unk_DllHologramMail_vtable_0000F0F4 *);
extern "C" undefined4 sub_DllBattleMatch_00011D28(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x6c) != 0) {
      iVar1 = sub_DllBattleMatch_0000068C();
      if (iVar1 != 0) {
        sub_DllBattleMatch_00000694();
        return 0;
      }
      sub_DllBattleMatch_0000069C(*(undefined4 *)(param_1 + 0x6c));
      sub_DllBattleMatch_000006A4(*(undefined4 *)(param_1 + 0x6c));
      if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))(*(int **)(param_1 + 0x6c));
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      iVar1 = sub_DllBattleMatch_0000066C();
      if (iVar1 != 0) {
        sub_DllBattleMatch_00000674();
        return 0;
      }
      sub_DllBattleMatch_0000067C(*(undefined4 *)(param_1 + 0x78),0);
      sub_DllBattleMatch_00000684(*(undefined4 *)(param_1 + 0x78));
    }
  }
  iVar1 = sub_DllBattleMatch_0000EC90(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xc5) != '\x01') {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  *(undefined1 *)(iVar1 + 0xc5) = 0;
  sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar1 + 0xbc));
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xd0) = 0;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
  if (*(int **)(param_1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x94) + 4))(*(int **)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x90) + 4))(*(int **)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return 1;
}

