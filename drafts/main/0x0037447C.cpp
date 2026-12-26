//@flags: fpreg
//! 0x0037447C sub_main_0037447C
#include "types.h"
#include "main/Unk_main_flow_003741F0_A0.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_00374C80(Unk_main_flow_003741F0_A0 *, Unk_main_vtable_005DDA20 *, Unk_main_vtable_005DDA20 *, undefined4 param_4, uint param_5);
extern "C" uint sub_main_0037447C(Unk_main_flow_003741F0_A0 *param_1,Unk_main_vtable_005DDA20 *param_2, Unk_main_vtable_005DDA20 *param_3,int param_4,int param_5,uint param_6)
{
  bool bVar1;
  uint uVar2;
  bool bFirst;

  uVar2 = 0;
  bFirst = param_1->m_3c == (void *)0x0;
  if (bFirst) {
    param_1->m_3c = (void *)param_4;
  }
  if (bFirst) {
    bVar1 = sub_main_00374C80(param_1,param_2,param_3,param_5,param_6);
    uVar2 = (uint)bVar1;
  }
  return uVar2;
}
