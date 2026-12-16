//! DllBattle:0x0000DD54 sub_DllBattle_0000DD54
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" int sub_DllBattle_00078580(...);
extern "C" void sub_DllBattle_000786B8(...);
extern "C" void sub_DllBattle_000788E8(...);
extern "C" int sub_DllBattle_0007B274(...);
extern "C" undefined4 sub_DllBattle_0000DD54(undefined4 *param_1,int *param_2,uint *param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  switch (iVar1) {
  case 0:
      {
    uVar2 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh
                      (*param_1,param_1[2],*param_3 & 0xff);
    sub_DllBattle_000786B8((Unk_DllBattle_vtable_000E57E0 *)param_1[0x32],uVar2);
    *param_2 = *param_2 + 1;
      }
      break;
  case 1:
      {
    iVar1 = sub_DllBattle_00078580(param_1[0x32]);
    if (iVar1 != 0) {
      sub_DllBattle_000788E8(param_1[0x32],100,param_3);
      *param_2 = *param_2 + 1;
    }
      }
      break;
  case 2:
      {
    if ((iVar1 = sub_DllBattle_0007B274(param_1[0x32]), iVar1 != 0)) {
    return 1;
  }
      }
      break;
  }
  return 0;
}

