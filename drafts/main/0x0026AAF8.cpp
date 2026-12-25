//! 0x0026AAF8 sub_main_0026AAF8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D7790.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int sub_main_00133948(byte *, int);
extern "C" void sub_main_0016F8D0(...);
extern "C" undefined4 sub_main_0017100C(Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00171FCC(int, Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002038F0(...);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, undefined4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_0026A66C(...);
extern "C" void sub_main_0026A8A0(...);
extern int data_0026AC3C;
extern int data_0059CAAC;
extern int data_005D64E0;
extern "C" void sub_main_0026AAF8(Unk_main_vtable_005D7790 *param_1)
{
  int sk_ffffffd8;
  int sk_ffffffe0;
  int iVar1;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *ir_r1;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *ir_r2;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar2;
  uint auStack_1c [3];
  
  iVar1 = sub_main_0017F058(param_1);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),
                            *(Unk_main_vtable_005DAC48 **)(param_1->unk_40 + 0x2c));
  if (iVar1 == 0) {
    sub_main_0026A66C(param_1,(Unk_main_vtable_005DAC48 *)&sk_ffffffd8);
    return;
  }
  param_1->unk_DC[0xc] = 0;
  param_1->unk_DC[0xd] = 0;
  param_1->unk_DC[0xe] = 0;
  param_1->unk_DC[0xf] = 0;
  sub_main_00179A00((int)(param_1->unk_DC + 0x10),(Unk_main_vtable_005D66D0 *)&data_0059CAAC);
  *(int *)(param_1->unk_DC + 8) = *(int *)(param_1->unk_DC + 8) + 1;
  sub_main_0017100C((Unk_main_vtable_005DAC48 *)(param_1->unk_40 + 0x40));
  sub_main_002038F0(auStack_1c,(Unk_main_vtable_005DAC48 *)(param_1->unk_DC + 4),
                    (Unk_main_vtable_005DAC48 *)(param_1->unk_40 + 0x40),
                    (Unk_main_vtable_005DAC48 *)(param_1->unk_40 + 0x30),
                    ((ulonglong)(param_1->unk_40 + 0x28) << 32 | (ulonglong)(u32)((uint)param_1->unk_40[0x38])),
                    *(undefined4 *)(param_1->unk_DC + 0x18));
  iVar1 = ((int)auStack_1c[0] >> 0x1f) + 1;
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058(iVar1,xo_r1,xo_r2);
    sub_main_0016F8D0(&sk_ffffffe0,*(int *)(iVar1 + 0x10) + 0x3c,&sk_ffffffd8);
    sub_main_00133948((byte *)param_1,2);
    _Z12sub_00184910j(0x10);
    pUVar2 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar2 = (Unk_main_vtable_005DAC48 *)&data_0026AC3C;
      *(int * *)xo_r0 = &data_005D64E0;
      xo_r0[1] = (undefined4)(sub_main_0026A8A0);
      xo_r0[2] = 0;
      ((int * *)xo_r0)[3] = &data_0026AC3C;
    }
    sub_main_00240B78((Unk_main_vtable_005D66D0 *)param_1,
                      (Unk_main_vtable_005DAC48 *)(param_1->unk_40 + 0x40),xo_r0,pUVar2);
    return;
  }
  sub_main_0026A66C(param_1,(Unk_main_vtable_005DAC48 *)&sk_ffffffd8);
  return;
}

