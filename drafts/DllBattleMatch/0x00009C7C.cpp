//! DllBattleMatch:0x00009C7C sub_DllBattleMatch_00009C7C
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
extern "C" int sub_DllBattleMatch_000004D4(void);
extern "C" int sub_DllBattleMatch_0000E8A4(Unk_DllHologramMail_vtable_0000F0F4 *);
extern int data_00009D30;
extern "C" bool sub_DllBattleMatch_00009C7C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  if (*(int *)(iVar3 + 0x84) != 0) {
    iVar1 = sub_DllBattleMatch_000004D4();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(iVar3 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x84) + 4))(*(int **)(iVar3 + 0x84));
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
  }
  iVar3 = sub_DllBattleMatch_0000E8A4(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x5c);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,0x1cc,0);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,data_00009D30,0);
    iVar3 = *(int *)(param_1 + 0x14);
    if (*(char *)(iVar3 + 0xc5) != '\x01') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    *(undefined1 *)(iVar3 + 0xc5) = 0;
    sub_DllBattleMatch_0000032C(*(undefined4 *)(iVar3 + 0xb8));
    uVar2 = 1;
  }
  return uVar2;
}

