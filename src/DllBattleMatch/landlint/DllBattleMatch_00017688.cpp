//! DllBattleMatch:0x00017688 sub_DllBattleMatch_00017688
#include "types.h"
#include "proto/sub_DllBattleMatch_00000C8C.h"
#include "proto/sub_DllBattleMatch_000006A4.h"
#include "proto/sub_DllBattleMatch_0000069C.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" undefined4 sub_DllBattleMatch_00000C34(...);
extern "C" int sub_DllBattleMatch_00000C84(...);
extern "C" int sub_DllBattleMatch_0000EC90(...);
extern "C" bool sub_DllBattleMatch_00017688(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllBattleMatch_0000EC90(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14));
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      sub_DllBattleMatch_0000069C();
      sub_DllBattleMatch_000006A4(*(undefined4 *)(param_1 + 0x60));
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        (**(code **)(*(u8 **)*(int **)(param_1 + 0x60) + 0x10))(*(int **)(param_1 + 0x60));
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
    uVar2 = sub_DllBattleMatch_00000C34();
    sub_DllBattleMatch_00000C84(uVar2,param_1 + 0x54);
    s32 afret0 = sub_DllBattleMatch_00000C34();
    sub_DllBattleMatch_00000C8C(afret0);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
    uVar2 = 1;
  }
  return uVar2;
}

