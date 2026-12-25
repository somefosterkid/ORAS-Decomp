//! 0x0052A114 sub_main_0052A114
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"
#include "glob/Unk_data_005F66C0.h"
extern "C" Unk_data_005F66C0 data_005F66C0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102AC4(...);
extern "C" undefined4 *sub_main_0015EBE0(void* p, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_001D2C90(Unk_main_vtable_005DAC48 *);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_0052A608(Unk_main_vtable_005E1930 *, int, int);
extern int data_005F6728;
extern int data_005F672C;
extern "C" undefined4 sub_main_0052A114(undefined2 param_1,Unk_main_vtable_005DAC48 *param_2)
{
  uint xo_r0;
  undefined4 xo_r0_00;
  undefined4 xo_r1;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  armintr_svc40();
  data_005F66C0.m_20 = 0;
  *(u16 *)((u8 *)&data_005F66C0.unk_15 + 5) = param_1;
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)0x63b340,(Unk_main_vtable_005D66D0 *)0x20);
  data_005F66C0.unk_24[0] = 8;
  data_005F66C0.unk_24[1] = 7;
  data_005F66C0.unk_24[2] = 0;
  data_005F66C0.unk_24[3] = 0;
  data_005F66C0.unk_1[0] = 0;
  data_005F66C0.unk_15[1] = 0x28;
  data_005F66C0.unk_15[2] = 0;
  data_005F66C0.unk_1[1] = 0x14;
  data_005F66C0.unk_C[0] = (byte)param_1;
  data_005F66C0.unk_C[1] = 2;
  sub_main_003016E0(0x6374b8,0xc00);
  data_005F6728 = 0;
  data_005F672C = 0;
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + 0x63b304) = 0;
    sub_main_0052A608((Unk_main_vtable_005E1930 *)(uVar1 * 0x108 + 0x63b360),uVar1,0xffffffff);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xf);
  armintr_svc40();
  sub_main_00102AC4(xo_r0 & 0xffff);
  sub_main_001D2C90(param_2);
  iVar2 = 0;
  do {
    armintr_svc40();
    iVar3 = iVar2 + 1;
    *(undefined4 *)(iVar2 * 0x108 + 0x63b410) = xo_r0_00;
    *(undefined4 *)(iVar2 * 0x108 + 0x63b414) = xo_r1;
    iVar2 = iVar3;
  } while (iVar3 < 0xf);
  return 1;
}

