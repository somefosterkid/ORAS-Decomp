//@flags: O2
//! 0x003BB8B4 sub_main_003BB8B4
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0017E28C(...);
extern "C" int sub_main_001FBDEC(...);
extern "C" void sub_main_003BB9A0(...);
extern u32 * data_0062B52C;
extern u32 * data_005B9778;
//! 0x003BB8B4 sub_main_003BB8B4
extern "C" bool sub_main_003BB8B4(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8* param_1_c69;
  undefined4 param_4_c77 = param_4;
  Unk_main_vtable_005D79E8 *pUVar1;
  u32* v_data_0062B52C88 = data_0062B52C;
  
  undefined4 uStack_10;
  
  param_1_c69 = param_1;
  
  sub_main_001FBDEC(*v_data_0062B52C88 + 0x24,param_1_c69);
  uStack_10 = param_4_c77;
  pUVar1 = (Unk_main_vtable_005D79E8 *)sub_main_0017E28C(&uStack_10,*data_005B9778);
  if (pUVar1 < 0) {
    sub_main_0016037C(pUVar1);
  }
  *(undefined4 *)(param_1_c69 + 0x70) = uStack_10;
  *(undefined4 *)(param_1_c69 + 0x74) = 1;
  sub_main_003BB9A0(param_1_c69);
  *(undefined4 *)(param_1_c69 + 0x74) = 3;
  return *(undefined4 *)(param_1_c69 + 0x74);
}

