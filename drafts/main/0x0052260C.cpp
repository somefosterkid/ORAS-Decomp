//! 0x0052260C sub_main_0052260C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" Unk_main_vtable_005DAE24 * sub_main_001D1EB0(...);
extern "C" int sub_main_001D1EEC(...);
extern "C" undefined4 sub_main_0052260C(int *param_1,uint param_2,undefined4 param_3,int param_4,uint param_5)
{
  uint param_5_c = param_5;
  int iVar1;
  Unk_main_vtable_005DAE24 *pUVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((void *)*param_1 == (void *)0x0) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    pUVar2 = (Unk_main_vtable_005DAE24 *)sub_main_001D1EB0(param_2);
    if (pUVar2 == (Unk_main_vtable_005DAE24 *)0x0) {
      return 0x2713;
    }
    if ((param_5_c & 0x100) != 0) {
      sub_main_0015EBE0(pUVar2,param_2);
    }
    *param_1 = (int)pUVar2;
  }
  else {
    if ((iVar1 = sub_main_001D1EEC((void *)*param_1,param_2,param_4)) == 0) {
      return 0x2713;
    }
    if ((param_5_c & 0x100) != 0 && param_4 < (int)param_2) {
      sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(iVar1 + param_4),param_2 - param_4);
    }
    *param_1 = iVar1;
  }
  return 0;
}

