//! DllBattle:0x00020E2C sub_DllBattle_00020E2C
#include "types.h"
#include "DllBattle/Unk_DllBattle_00076784.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00076784(Unk_DllBattle_00076784 *, int);
extern "C" int sub_DllBattle_0007A770(Unk_main_vtable_005DF560 *);
//! DllBattle:0x00020E2C sub_DllBattle_00020E2C
extern "C" int sub_DllBattle_00020E2C(u8 *param_1,Unk_main_vtable_005DF560 *param_2)
{
  bool bVar1;
  int iVar2;
  uint id;
  
  iVar2 = sub_DllBattle_0007A770(param_2);
  id = iVar2 + 2U & 3;
  Unk_DllBattle_00076784 * arg0_23 = *(Unk_DllBattle_00076784 **)(param_1 + 4);
  bVar1 = sub_DllBattle_00076784(arg0_23,id);
  if (!bVar1) {
    id = 4;
  }
  u8 * param_1_t19 = param_1;
  bVar1 = sub_DllBattle_00076784(*(Unk_DllBattle_00076784 **)(param_1_t19 + 4),id);
  iVar2 = 0;
  if (bVar1) {
    iVar2 = *(int *)(param_1 + 8);
    if (4 <= id) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar2 = iVar2 + id * 0x1c + 4;
  }
  return iVar2;
}

