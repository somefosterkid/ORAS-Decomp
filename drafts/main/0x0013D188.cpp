//@flags: O1
//! 0x0013D188 sub_main_0013D188
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00150610(...);
extern "C" void sub_main_0015064C(u16, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *, int, int);
extern "C" undefined4 sub_main_001506A4(...);
extern "C" undefined8 sub_main_00300CDC(u8 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
//! 0x0013D188 sub_main_0013D188
extern "C" undefined4 sub_main_0013D188(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, undefined4 param_4)
{
  u16 iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    pUVar3 = param_2;
    pUVar4 = param_3;
    if ((Unk_main_vtable_005D66D0 *)0xa4 < param_3) {
      pUVar4 = (Unk_main_vtable_005D66D0 *)0x0;
      pUVar3 = (Unk_main_vtable_005D66D0 *)0x0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x24);
    if (iVar1 != 0) {
      sub_main_0015064C(iVar1,pUVar3,pUVar4,param_4,param_4);
      sub_main_00300CDC(param_1 + 0x10,param_2,param_3);
      sub_main_00150610(*(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24),4,1,param_2);
      uVar2 = sub_main_001506A4(*(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24));
      return uVar2;
    }
  }
  return 0;
}

