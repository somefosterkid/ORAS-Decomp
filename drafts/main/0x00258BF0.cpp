//! 0x00258BF0 sub_main_00258BF0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0059CFB8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" Unk_main_vtable_005DAC48 * sub_main_00171FCC(...);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00259904(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00258BF0(s32 unused, Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 xo_r0;
  int iVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  Unk_main_vtable_005DAC48 *xo_r1;
  Unk_main_vtable_005D66D0 *xo_r2;
  
  sub_main_00259904(param_1,(Unk_main_vtable_005DAC48 *)0x0);
  iVar1 = sub_main_0017F058(xo_r0,xo_r1,xo_r2);
  pUVar2 = (Unk_main_vtable_005DAC48 *)
           sub_main_00171FCC(*(int *)(iVar1 + 0x10),*(Unk_main_vtable_005DAC48 **)&param_1->m_178);
  if (pUVar2 != (Unk_main_vtable_005DAC48 *)0x0) {
    sub_main_00178584(pUVar2,(Unk_main_vtable_005DAC48 *)0x3,(Unk_main_vtable_005DAC48 *)0x80050002,
                      (Unk_main_vtable_005D66D0 *)&data_0059CFB8,(Unk_main_vtable_005DAC48 *)0x6f,1)
    ;
  }
  sub_main_00133948((byte *)param_1,5);
  return;
}

