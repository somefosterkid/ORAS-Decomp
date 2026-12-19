//! DllBattle:0x00046628 sub_DllBattle_00046628
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_DllBattle_00000250.h"
#include "proto/sub_DllBattle_00000248.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000208(...);
extern "C" int sub_DllBattle_00000210(...);
extern "C" undefined4 sub_DllBattle_00046628(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf27();
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*(u8 **)param_1 + 0xd8))(param_1), iVar1 == 0)) {
    *(undefined1 *)(((u8 **)param_1)[100] + 0x4a7) = 1;
    uVar2 = sub_DllBattle_00000208(param_1[0xae],0);
    iVar1 = sub_DllBattle_00000248(uVar2,0x30,0);
    if (iVar1 == 0) {
      s32 afret0 = sub_DllBattle_00000210(param_1[0xae],0);
      iVar1 = sub_DllBattle_00000250(afret0);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}

