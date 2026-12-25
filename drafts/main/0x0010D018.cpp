//! 0x0010D018 sub_main_0010D018
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E066C.h"
#include "main/Unk_sub_00111E88_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00111E88(...);
extern "C" undefined8 sub_main_00115904(...);
extern "C" uint sub_main_00117564(...);
extern "C" int sub_main_0011E1DC(...);
extern "C" void sub_main_0011E378(...);
extern "C" void sub_main_0010D018(Unk_main_vtable_005E066C *param_1,int param_2)
{
  int param_2_c = param_2;
  uint uVar1;
  void *pvVar2;
  uint a1;
  Unk_main_vtable_005DF63C *pUVar3;
  undefined8 uVar4;
  
  pvVar2 = param_1->m_4;
  if (param_1->m_19 == 0) {
    a1 = (uint)param_1->m_8;
    pUVar3 = (Unk_main_vtable_005DF63C *)param_1->m_10;
    if (a1 - 0xf < 0xc) {
      uVar1 = sub_main_00117564(*(byte **)((int)pvVar2 + 4),a1, 0);
      uVar4 = sub_main_00115904(pUVar3);
      if (uVar1 == (uint)uVar4) {
        sub_main_0011E378(*(undefined4 *)((int)pvVar2 + 4),a1,0);
      }
    }
  }
  else {
    sub_main_00111E88(*(Unk_sub_00111E88_Arg0 **)((int)pvVar2 + 4),(uint)param_1->m_50,0);
  }
  if (param_2_c != 1) {
    sub_main_0011E1DC(param_1,0);
    return;
  }
  return;
}

