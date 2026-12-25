//! 0x0020B02C sub_main_0020B02C
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int * sub_main_0027837C(...);
extern "C" int * sub_main_002B07B0(...);
extern int data_0020AF3C;
extern "C" int * sub_main_0020B02C(u8 *param_1,ushort param_2)
{
  u8 *param_1_c = param_1;
  Unk_main_vtable_005DAAB8 *pUVar1;
  int *piVar2;
  
  if ((param_1_c != 0) && ((*(byte *)(param_1_c + 0x1c) & 4) != 0)) {
    pUVar1 = (Unk_main_vtable_005DAAB8 *)0x150;
    if (*(code **)(data_0020AF3C + 0x74) == (code *)0x0) {
      _Z12sub_00184910j(param_1);
    }
    else {
      pUVar1 = (Unk_main_vtable_005DAAB8 *)(**(code **)(data_0020AF3C + 0x74))();
    }
    if (pUVar1 != (Unk_main_vtable_005DAAB8 *)0x0) {
      piVar2 = sub_main_0027837C(pUVar1,0,0xf,0,(ulonglong)param_1_c);
      if (piVar2 != (int *)0x0) {
        if (((*(ushort *)(piVar2 + 0xf) & 0x40) == 0) || (piVar2[0x47] != 0)) goto LAB_0020af08;
        (**(code **)(*piVar2 + 4))();
      }
    }
    return (int *)0x0;
  }
  _Z12sub_00184910j();
  pUVar1 = (Unk_main_vtable_005DAAB8 *)0x150;
  piVar2 = (int *)0x0;
  if (pUVar1 != (Unk_main_vtable_005DAAB8 *)0x0) {
    piVar2 = sub_main_002B07B0(pUVar1,0,0xf,0,(ulonglong)param_1_c);
  }
LAB_0020af08:
  piVar2[0x28] = 0;
  piVar2[0x29] = 0;
  piVar2[0x2a] = 0;
  piVar2[0x2b] = 0;
  piVar2[0x2c] = 0;
  piVar2[0x2d] = 0;
  piVar2[0x2e] = 0;
  *(undefined1 *)(piVar2 + 9) = 0xd0;
  *(ushort *)((int)piVar2 + 0xa2) = param_2 & 0xf;
  return piVar2;
}

