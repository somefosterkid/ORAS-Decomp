//@flags: O2
//! 0x0016037C sub_main_0016037C
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"
extern int data_00617264;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00118DB0(Unk_main_vtable_005D79E8 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern "C" undefined8 sub_main_00146078(void);
extern int data_1FF80014;
extern "C" Unk_main_vtable_005D79E8 * sub_main_0016037C(Unk_main_vtable_005DEBD8 *param_1)
{
  Unk_main_vtable_005D79E8 *xo_r0;
  Unk_main_vtable_005D79E8 *xo_r0_00;
  uint uVar1;
  Unk_main_vtable_005DF63C *unaff_lr;
  
  uVar1 = (uint)param_1 >> 0x1b;
  if (((uint)param_1 & 0x80000000) != 0) {
    uVar1 = uVar1 - 0x20;
  }
  if ((data_1FF80014 & 1) == 0 && data_00617264 == 0) {
    if (uVar1 == 0xffffffff) {
      sub_main_00118DB0((Unk_main_vtable_005D79E8 *)param_1,(Unk_main_vtable_005DF63C *)0x0,unaff_lr
                       );
    }
    sub_main_00146078();
    return xo_r0_00;
  }
  if (uVar1 != 0xfffffff9 && uVar1 != 1) {
    sub_main_00118DB0((Unk_main_vtable_005D79E8 *)param_1,(Unk_main_vtable_005DF63C *)0x0,unaff_lr);
    return xo_r0;
  }
  return (Unk_main_vtable_005D79E8 *)param_1;
}

