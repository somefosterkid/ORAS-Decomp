//! 0x0011F560 sub_main_0011F560
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_sub_0012C2BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0012C0B4(undefined4 param_1,undefined4 param_2);
extern "C" undefined8 sub_main_0012C218(...);
extern "C" int sub_main_0012C2BC(...);
extern "C" uint sub_main_0012C2F8(...);
extern "C" undefined4 * sub_main_0012C3D0(...);
extern "C" u32 sub_main_0012FE04(...);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" void sub_main_0013A1EC(...);
extern "C" undefined4 sub_main_0013F928(...);
extern undefined4 data_005DE89C[];
extern "C" undefined4 * sub_main_0011F560(Unk_main_vtable_005DE89C *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint a2;
  
  puVar1 = sub_main_0012C3D0((Unk_main_vtable_005DE8D4 *)param_1,param_2,param_3,param_4,param_5,
                             param_6);
  *(undefined4 * *)puVar1 = data_005DE89C;
  uVar2 = sub_main_0013F928(puVar1);
  a2 = sub_main_0012C0B4(param_2,uVar2);
  puVar1[2] = a2;
  sub_main_0012C2BC((Unk_sub_0012C2BC_Arg0 *)puVar1[3],puVar1[1],a2);
  uVar2 = sub_main_0012FE30(puVar1);
  sub_main_0012C218(puVar1[3]);
  sub_main_0012C2F8(puVar1,1);
  sub_main_0013A1EC(puVar1);
  sub_main_0012FE04(puVar1,uVar2);
  return puVar1;
}

