//! 0x00147E44 sub_main_00147E44
// fuzzy twin of DllBattleMatch:0x00017688 sub_DllBattleMatch_00017688 (tools/g6/fuzzytwin.py, similarity 0.341)
#include "types.h"
extern "C" int sub_main_00179D50(s32 a0);
extern "C" int sub_main_001606DC(s32 a0, s32, s32, s32);
extern "C" int sub_main_00145310(s32, s32);
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00147A88(...);
extern "C" undefined4 sub_main_00186E38(...);
extern "C" int sub_main_00147D0C(...);
extern "C" int sub_main_0017E458(...);
extern "C" bool sub_main_00147E44(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0017E458(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x14), 0, 0, 0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      sub_main_00145310(0, 0);
      sub_main_001606DC(*(undefined4 *)(param_1 + 0x60), 0, 0, 0);
      if (*(int **)(param_1 + 0x60) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x10))(*(int **)(param_1 + 0x60));
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
    uVar2 = sub_main_00186E38();
    sub_main_00147D0C(uVar2,param_1 + 0x54);
    s32 afret0 = sub_main_00186E38();
    sub_main_00179D50(afret0);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0xd0) = 0;
    sub_main_00147A88(*(undefined4 *)(iVar1 + 0xcc),0);
    uVar2 = 1;
  }
  return uVar2;
}