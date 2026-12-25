//@flags: O2
//! 0x00170D2C sub_main_00170D2C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170DE0(Unk_main_vtable_005DAC48 *);
extern "C" void *sub_main_00172174(int, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0017E9BC(int, s32, s32);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_00170D2C(Unk_main_vtable_005DAC48 *param_1)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  
  iVar1 = sub_main_0017F058(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  iVar2 = iVar2 + 0x58;
  sub_main_0017E9BC(iVar2, 0, 0);
  iVar1 = sub_main_00170DE0(param_1);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058(iVar1,xo_r1,xo_r2);
    pvVar3 = (void *)sub_main_00172174(*(int *)(iVar1 + 0x10),param_1);
    param_1->m_44 = pvVar3;
    sub_main_0017EA10(iVar2);
    return 1;
  }
  sub_main_0017EA10(iVar2);
  return 0;
}

