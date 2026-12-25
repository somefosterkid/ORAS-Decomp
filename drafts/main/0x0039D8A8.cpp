//! 0x0039D8A8 sub_main_0039D8A8
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_vtable_005E001C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0039DAAC(Unk_main_vtable_005DE154 *param_1,Unk_main_vtable_005DDA20 *param_2,Unk_main_vtable_005DD6AC *param_3,Unk_main_vtable_005E001C *param_4,undefined4 *param_5,int param_6);
extern "C" int sub_main_0039DBC4(int, Unk_main_vtable_005DDA20 *, int, int);
extern "C" int sub_main_0039D8A8(Unk_main_vtable_005DE154 *param_1,Unk_main_vtable_005DDA20 *param_2, Unk_main_vtable_005DD6AC *param_3,Unk_main_vtable_005DDC08 *param_4, undefined4 *param_5,uint param_6,int param_7)
{
  int param_7_c = param_7;
  int iVar1;
  
  iVar1 = sub_main_0039DAAC(param_1,param_2,param_3,(Unk_main_vtable_005E001C *)param_4,param_5,
                            param_7_c);
  if (iVar1 != 0) {
    iVar1 = sub_main_0039DBC4((int)param_1,param_2,0,param_6);
    return iVar1;
  }
  return 0;
}

