//@flags: O2
//! DllBox:0x0000EAF4 sub_DllBox_0000EAF4
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBox_000001D8(...);
extern "C" undefined4 sub_DllBox_00000378(...);
extern "C" int sub_DllBox_00000380(...);
extern "C" int sub_DllBox_00012938(...);
extern "C" void sub_DllBox_0000EAF4(u8 *param_1,uint param_2,Unk_main_vtable_005DF560 *param_3,undefined4 param_4)
{
  undefined4 param_4_c2 = param_4;
  undefined4 param_4_c = param_4_c2;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 < 0x1e) {
    iVar1 = sub_DllBox_00012938(param_3,0);
  }
  else {
    iVar1 = sub_DllBox_00012938(param_3,3);
    param_2 = param_2 - 0x1e;
  }
  uVar2 = sub_DllBox_000001D8(*(undefined4 *)(param_1 + 4),2);
  puVar3 = (undefined4 *)(iVar1 + param_2 * 8);
  uVar2 = sub_DllBox_00000378(uVar2,*puVar3);
  sub_DllBox_00000380(*(undefined4 *)(param_1 + 0x14),puVar3[1],param_4_c,0,uVar2,0,0,0);
  return;
}

