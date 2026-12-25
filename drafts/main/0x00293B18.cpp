//! 0x00293B18 sub_main_00293B18
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAA64.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(Unk_main_vtable_005D68F8 *param_1,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *,Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_00215FFC(Unk_main_vtable_005DAC48 *, int *param_2);
extern "C" Unk_main_vtable_005DAC48 * sub_main_00243728(Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_00246FAC(Unk_main_vtable_005DAA64 *, Unk_main_vtable_005DAC48 *);
extern int data_0059AB10;
extern int data_00669BA0;
extern int data_0060EF28;
extern "C" void sub_main_00293B18(void)
{
  Unk_main_vtable_005DAC48 *pUVar1;
  
  if (data_00669BA0 == data_0060EF28 >> 0x16) {
    pUVar1 = (Unk_main_vtable_005DAC48 *)sub_main_00243728((Unk_main_vtable_005DAC48 *)0x669ba0);
  }
  else {
    sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_0059AB10,(Unk_main_vtable_005DAC48 *)0x40,
                      (Unk_main_vtable_005DAC48 *)0xe0010007,(Unk_main_vtable_005DAC48 *)0x0);
    pUVar1 = (Unk_main_vtable_005DAC48 *)0x0;
  }
  {
    int aiStack_10 [2];
    aiStack_10[0] = 0;
    aiStack_10[1] = 0;
    sub_main_00215FFC(pUVar1,aiStack_10);
  }
  pUVar1->m_e0 = 1;
  sub_main_00246FAC((Unk_main_vtable_005DAA64 *)pUVar1,(Unk_main_vtable_005DAC48 *)0x1f4);
  return;
}

