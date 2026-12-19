//@flags: fpreg
//! 0x003549FC sub_main_003549FC
#include "types.h"
#include "main/Unk_sub_main_003549FC_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00346BCC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5);
extern "C" void sub_main_003549FC(Unk_sub_main_003549FC_Arg0 *param_1, int *param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(u8 **)param_2 + 0x34))(param_2);
  sub_main_00346BCC(*(undefined4 *)(param_1->m_4 + param_3 * 4),uVar1,param_4,param_5,
                    param_6);
  return;
}

