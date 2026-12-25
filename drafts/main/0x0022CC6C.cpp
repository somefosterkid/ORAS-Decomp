//! 0x0022CC6C sub_main_0022CC6C
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"
extern int data_0059CFB8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00179000(void);
extern "C" int sub_main_0017F504(Unk_main_vtable_005DA5B4 *);
extern "C" undefined4 *sub_main_0018B1A0(Unk_main_vtable_005D6184 *, Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_0018BF44(void);
extern int data_005D5F04;
extern int data_005D812C;
extern "C" undefined4 * sub_main_0022CC6C(Unk_main_vtable_005D66D0 *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005DA7C0 *param_4,undefined4 param_5)
{
  bool bVar1;
  undefined4 *xo_r0;
  undefined4 *puVar2;
  undefined4 *puVar2_s1;
  int iVar3;
  Unk_main_vtable_005DA5B4 *xo_r0_00;
  int *piVar4;
  
  sub_main_00179000();
  *(int * *)xo_r0 = &data_005D5F04;
  xo_r0[0x1a] = 0;
  xo_r0[0x1b] = 0x80010001;
  ((int * *)xo_r0)[0x1c] = &data_0059CFB8;
  xo_r0[0x1d] = 0x6f;
  xo_r0[0x1e] = 0;
  puVar2_s1 = sub_main_0018B1A0((Unk_main_vtable_005D6184 *)(xo_r0 + 0x1f),
                             (Unk_main_vtable_005D66D0 *)0x1);
  *(int * *)puVar2 = &data_005D812C;
  *(undefined1 *)(puVar2 + 0xb) = 2;
  puVar2[0xc] = param_2;
  puVar2[0xd] = param_3;
  ((Unk_main_vtable_005DA7C0 * *)puVar2)[0xe] = param_4;
  puVar2[0xf] = param_5;
  iVar3 = sub_main_0018BF44();
  if (iVar3 == 0) {
    _Z12sub_00184910j(0x3c4);
    if (xo_r0_00 != (Unk_main_vtable_005DA5B4 *)0x0) {
      sub_main_0017F504(xo_r0_00);
    }
  }
  else {
    iVar3 = sub_main_0018BF44();
    piVar4 = (int *)(iVar3 + 4);
    do {
      bVar1 = (bool)((void)(piVar4), 1);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return puVar2 + -0x1f;
}

