//! 0x00369D60 sub_main_00369D60
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF910.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" uint sub_main_0019C178(void);
extern "C" undefined4 sub_main_0036F518(int param_1,int param_2);
extern "C" int sub_main_003AB610(...);
extern "C" int sub_main_0050DFA8(...);
extern int data_00369DCC;
extern "C" void sub_main_00369D60(Unk_main_vtable_005DF910 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  uint a1;
  bool in_CY;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  
  if (in_CY) {
    coprocessor_function(3,7,3,in_cr6,in_cr4,in_cr5);
  }
  uVar1 = sub_main_0036F518(&data_00369DCC,0);
  iVar2 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x128,(int *)param_1->m_4);
  a1 = 0;
  if (iVar2 != 0) {
    a1 = sub_main_0019C178();
  }
  *(Unk_main_vtable_005DF910 **)(a1 + 0x1c) = param_1;
  *(undefined4 *)(a1 + 0x10) = uVar1;
  sub_main_003AB610((Unk_sub_003AB610_Arg0 *)param_1,a1);
  sub_main_0050DFA8(a1,param_2,param_3);
  return;
}

