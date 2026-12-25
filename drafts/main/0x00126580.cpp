//! 0x00126580 sub_main_00126580
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"
extern Unk_main_vtable_005DEBD8 data_0061E440[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011BA98(void);
extern "C" void sub_main_00124D34(...);
extern "C" int sub_main_00126190(void);
extern "C" int sub_main_00126244(void);
extern "C" uint sub_main_0016037C(...);
extern int data_0061E450;
extern "C" void sub_main_00126580(void)
{
  int iVar1;
  undefined4 xo_r3;
  undefined4 xo_r3_00;
  undefined4 uVar2;
  undefined4 ua_r4;
  undefined4 unaff_lr;
  
  sub_main_00126244();
  sub_main_00126190();
  iVar1 = sub_main_0011BA98();
  uVar2 = xo_r3;
  if (iVar1 < 0) {
    sub_main_00124D34(iVar1,0x126408);
    uVar2 = xo_r3_00;
  }
  iVar1 = data_0061E450;
  if (data_0061E450 == 0) {
    iVar1 = -0x1f5f3008;
  }
  else {
    armintr_svc35();
    data_0061E450 = 0;
  }
  if (-(iVar1 >> 0x1f) != 0) {
    sub_main_00124D34(iVar1,0x126444,-(iVar1 >> 0x1f),uVar2,unaff_lr);
  }
  if ((data_0061E440 != (Unk_main_vtable_005DEBD8 *)0x0) &&
     (armintr_svc20(), (int)data_0061E440 < 0)) {
    sub_main_0016037C(data_0061E440);
    return;
  }
  return;
}

