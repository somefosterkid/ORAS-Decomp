//! 0x0028F4DC sub_main_0028F4DC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D949C.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"
extern int data_00612A50;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001191FC(undefined4 *);
extern "C" void sub_main_00179774(...);
extern "C" void sub_main_00179C84(Unk_main_vtable_005DAD0C *, int);
extern "C" undefined8 sub_main_0026975C(void);
extern "C" int sub_main_002AE288(byte *);
extern int data_005D8D34;
extern int data_005D92AC;
extern int data_005D98D8;
extern "C" void sub_main_0028F4DC(Unk_main_vtable_005D949C *param_1,undefined4 param_2, Unk_main_vtable_005DAC48 *param_3,Unk_main_vtable_005DA7C0 *param_4)
{
  bool bVar1;
  undefined4 *xo_r0;
  undefined4 *xo_r0_00;
  int xo_r0_01;
  uint *puVar2;
  undefined8 uVar3;
  Unk_main_vtable_005DA7C0 *pUStack_18;
  
  pUStack_18 = param_4;
  sub_main_00179774((Unk_main_vtable_005D66D0 *)param_1,2,(undefined1 *)&pUStack_18);
  xo_r0[0x14] = 0;
  *(int * *)xo_r0 = &data_005D8D34;
  xo_r0[0xf] = param_2;
  ((Unk_main_vtable_005DAC48 * *)xo_r0)[0x10] = param_3;
  xo_r0[0x15] = 0;
  if (data_00612A50.m_unk_0[1] == 0) {
    sub_main_002AE288((byte *)param_3);
    uVar3 = sub_main_0026975C();
    *(undefined8 *)(xo_r0 + 0x12) = uVar3;
    *(undefined1 *)(xo_r0 + 0xe) = 1;
  }
  *xo_r0 = &data_005D92AC;
  sub_main_00179C84((Unk_main_vtable_005DAD0C *)(xo_r0 + 0x16),0);
  *xo_r0_00 = &data_005D98D8;
  xo_r0_00[6] = 0;
  sub_main_001191FC(xo_r0_00 + 8);
  *(undefined4 *)(xo_r0_01 + -0x10) = 0;
  *(undefined1 *)(xo_r0_01 + -0xc) = 0;
  *(Unk_main_vtable_005DA7C0 **)(xo_r0_01 + 0xc) = param_4;
  *(undefined4 *)(xo_r0_01 + -4) = 0;
  puVar2 = &param_4->m_4;
  do {
    bVar1 = (bool)((void)(puVar2), 1);
  } while (!bVar1);
  *puVar2 = *puVar2 + 1;
  *(undefined1 *)(xo_r0_01 + -0x40) = 1;
  return;
}

