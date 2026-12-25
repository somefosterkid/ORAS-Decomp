//! 0x002A46B8 sub_main_002A46B8
#include "types.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" undefined4 * sub_main_0029F854(...);
extern "C" int sub_main_002A2294(...);
extern "C" int sub_main_002AE070(...);
extern int data_005DA6B4;
extern "C" void sub_main_002A46B8(Unk_main_vtable_005D6B90 *param_1,Unk_main_vtable_005D5640 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DA7C0 *param_4,int param_5, undefined4 param_6)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)sub_main_001792E0();
  *(int * *)puVar1 = &data_005DA6B4;
  iVar2 = sub_main_002A2294(puVar1 + 3,param_2);
  { int sb0 = iVar2 + 0x1C; *(Unk_main_vtable_005D66D0 **)(sb0 + 0x4) = param_3;
  *(Unk_main_vtable_005DA7C0 **)(sb0 + 0x8) = param_4;
  puVar1 = sub_main_0029F854((Unk_main_vtable_005DA5B4 *)(sb0 + 0x34),param_5); }
  iVar2 = sub_main_002AE070(puVar1 + 7,param_6);
  *(undefined1 *)(iVar2 + -0x47) = 1;
  return;
}

