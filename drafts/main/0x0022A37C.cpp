//! 0x0022A37C sub_main_0022A37C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int, int, int);
extern "C" void sub_main_002AD0B4(...);
extern "C" bool sub_main_004B1648(...);
extern u32 data_00598AAC[];
extern u8 data_005D66D0[];
extern u8 data_0022A3E8[];
extern u8 data_0022A3EC[];
extern "C" void sub_main_0022A37C(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005D66D0 *param_1_c = param_1;
  bool bVar1;
  u8 *uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  u8 *uStack_10;
  u8 *uStack_c;
  
  uStack_10 = data_0022A3E8;
  bVar1 = sub_main_004B1648((byte *)&param_1_c->m_10c,(byte *)&uStack_10);
  if (bVar1) {
    uStack_c = data_0022A3EC;
    sub_main_002AD0B4(&param_1_c->m_10c,&uStack_c);
  }
  uStack_1c = *data_00598AAC;
  uStack_18 = data_00598AAC[1];
  puStack_14 = ((int *)"");
  uStack_20 = data_005D66D0;
  sub_main_00178FC0(param_1_c,(int)&uStack_20, 0, 0);
  return;
}

