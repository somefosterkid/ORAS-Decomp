//! 0x0033E014 sub_main_0033E014
#include "types.h"
#include "main/Unk_003619E4.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DD3D4.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD4A0 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_003619E4(Unk_003619E4 *, int, int);
extern "C" void sub_main_003619F0(int, int, int);
extern "C" undefined4 *sub_main_003633E0(Unk_main_vtable_005DD4A0 *, Unk_DllField_vtable_00107604 *);
extern "C" void sub_main_0033E014(u8 *param_1,Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005E1930 *param_3,Unk_main_vtable_005E1930 *param_4,uint param_5, uint param_6,undefined4 param_7,undefined4 param_8)
{
  Unk_main_vtable_005DD4A0 *pUVar1;
  Unk_main_vtable_005DD4A0 *pUVar1_c;
  undefined4 *puVar2;
  
  pUVar1 = (Unk_main_vtable_005DD4A0 *)
           _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x40,
                               *(Unk_main_vtable_005DDC08 **)&param_2->m_4);
  pUVar1_c = pUVar1;
  if (pUVar1_c != (Unk_main_vtable_005DD4A0 *)0x0) {
    puVar2 = sub_main_003633E0(pUVar1_c,param_2);
  } else {
    puVar2 = (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + 0x5c) = puVar2;
  ((Unk_main_vtable_005E1930 * *)puVar2)[2] = param_3;
  sub_main_003619E4(*(Unk_003619E4 **)(param_1 + 0x5c),param_5,param_6);
  *(undefined1 *)(param_1 + 0x65) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  sub_main_003619F0(*(undefined4 *)(param_1 + 0x5c),param_7,param_8);
  *(undefined1 *)(param_1 + 0x67) = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  return;
}

