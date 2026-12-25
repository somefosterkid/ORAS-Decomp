//@flags: O2
//! 0x002564D0 sub_main_002564D0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0029F56C(...);
extern "C" bool sub_main_0017660C(...);
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_002AE29C(...);
extern u8 data_005988E4[];
extern undefined4 data_002565A8;
extern "C" void sub_main_002564D0(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005D66D0 *param_1_c = param_1;
  u8 *iVar1;
  bool bVar2;
  int *puStack_1c;
  
  {
    byte abStack_30 [8];
    abStack_30[0] = 1;
    bVar2 = sub_main_0017660C((byte *)&param_1_c->m_94,abStack_30);
  }
  {
    undefined4 uStack_28 [5];
    uStack_28[0] = data_002565A8;
    iVar1 = data_005988E4;
    if (bVar2) {
      uStack_28[1] = *(undefined4 *)(data_005988E4 + 0xe8);
      uStack_28[2] = *(undefined4 *)(data_005988E4 + 0xec);
      puStack_1c = ((int *)"");
      sub_main_00178FC0(param_1_c,(int)uStack_28);
      return;
    }
    sub_main_002AE29C((byte *)param_1_c->m_90);
    param_1_c->m_90 = (Unk_main_vtable_005D66D0_Poly *)0x0;
    if (param_1_c->m_1d8 != (void *)0x0) {
      uStack_28[1] = *(undefined4 *)(iVar1 + 0xf0);
      uStack_28[2] = *(undefined4 *)(iVar1 + 0xf4);
      puStack_1c = ((int *)"");
      sub_main_00178FC0(param_1_c,(int)uStack_28);
      sub_main_0029F56C(param_1_c,100);
      return;
    }
    uStack_28[1] = *(undefined4 *)(iVar1 + 0xd8);
    uStack_28[2] = *(undefined4 *)(iVar1 + 0xdc);
    puStack_1c = ((int *)"");
    sub_main_00178FC0(param_1_c,(int)uStack_28);
  }
  return;
}

