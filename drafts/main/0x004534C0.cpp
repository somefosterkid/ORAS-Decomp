//! 0x004534C0 sub_main_004534C0
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE400.h"
#include "Unk_main_vtable_005DE7FC.h"
#include "Unk_main_vtable_005E001C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z14Btl_Call139A34Pvjj(...);
extern "C" int *sub_main_0011EAF4(Unk_main_vtable_005DE400 *, int, Unk_main_vtable_005E001C *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005E1930 *, int);
extern "C" int sub_main_0011FCC4(int);
extern "C" void sub_main_00139A00(Unk_main_vtable_005DE7FC *);
extern "C" Unk_main_vtable_005DE400 *sub_main_0013FA78(Unk_main_vtable_005DDC08 *, int *);
extern "C" uint sub_main_004535AC(Unk_main_vtable_005DD6AC *, int, Unk_main_vtable_005DDC08 *);
extern "C" void sub_main_004534C0(Unk_main_vtable_005DE7FC *param_1,Unk_main_vtable_005DD6AC *param_2,uint param_3, Unk_main_vtable_005DDC08 *param_4)
{
  Unk_main_vtable_005DD6AC *pUVar1;
  Unk_main_vtable_005DE400 *pUVar2;
  int iVar3;
  int *piVar4;
  Unk_main_vtable_005DDC08 *xo_r0;
  
  pUVar1 = (Unk_main_vtable_005DD6AC *)param_1;
  if (param_2 != (Unk_main_vtable_005DD6AC *)0x0) {
    pUVar1 = (Unk_main_vtable_005DD6AC *)0x3b6;
  }
  if (param_2 == (Unk_main_vtable_005DD6AC *)0x0 || pUVar1 <= param_2) {
    param_2 = (Unk_main_vtable_005DD6AC *)0x1;
  }
  pUVar2 = (Unk_main_vtable_005DE400 *)
           sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x28,(int *)param_4);
  if (pUVar2 != (Unk_main_vtable_005DE400 *)0x0) {
    iVar3 = sub_main_0011FCC4(8);
    piVar4 = sub_main_0011EAF4(pUVar2,iVar3,(Unk_main_vtable_005E001C *)0x17,param_4,
                               (Unk_main_vtable_005E1930 *)0x0,5);
    if (piVar4 != (int *)0x0) {
      sub_main_004535AC(param_2,param_3,param_4);
      if (xo_r0 == (Unk_main_vtable_005DDC08 *)0xffffffff) {
        sub_main_00139A00(param_1);
      }
      else {
        _Z14Btl_Call139A34Pvjj((int)piVar4,xo_r0,param_1);
      }
                    /* WARNING: Could not recover jumptable at 0x00453384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 4))(piVar4);
      return;
    }
  }
  return;
}

