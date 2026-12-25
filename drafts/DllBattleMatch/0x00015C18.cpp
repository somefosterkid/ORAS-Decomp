//@flags: fpreg
//! DllBattleMatch:0x00015C18 sub_DllBattleMatch_00015C18
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_0000032C(int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_0000066C(void);
extern "C" int sub_DllBattleMatch_00000674(void);
extern "C" int sub_DllBattleMatch_0000067C(int, int);
extern "C" int sub_DllBattleMatch_00000684(int);
extern "C" int sub_DllBattleMatch_0000068C(int);
extern "C" int sub_DllBattleMatch_00000694(int);
extern "C" int sub_DllBattleMatch_0000069C(int);
extern "C" int sub_DllBattleMatch_000006A4(int);
extern "C" int sub_DllBattleMatch_0000EC90(Unk_DllHologramMail_vtable_0000F0F4 *);
extern int data_00015D7C;
extern "C" undefined4 sub_DllBattleMatch_00015C18(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = sub_DllBattleMatch_0000066C();
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000674();
      return 0;
    }
    sub_DllBattleMatch_0000067C(*(undefined4 *)(param_1 + 0x6c),0);
    sub_DllBattleMatch_00000684(*(undefined4 *)(param_1 + 0x6c));
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar1 = sub_DllBattleMatch_0000068C(*(undefined4 *)(param_1 + 0x70));
    if (iVar1 != 0) {
      sub_DllBattleMatch_00000694(*(undefined4 *)(param_1 + 0x70));
      return 0;
    }
    sub_DllBattleMatch_0000069C(*(undefined4 *)(param_1 + 0x70));
    sub_DllBattleMatch_000006A4(*(undefined4 *)(param_1 + 0x70));
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0x10))(*(int **)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  iVar1 = sub_DllBattleMatch_0000EC90(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x4a) == '\a') {
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2,0,data_00015D7C,0);
    uVar2 = sub_DllBattleMatch_0000023C(uVar3);
    sub_DllBattleMatch_00000314(uVar2,0,0x1cc,0);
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
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))(*(int **)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 4))(*(int **)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return 1;
}

