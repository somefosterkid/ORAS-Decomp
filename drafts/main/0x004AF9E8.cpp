//! 0x004AF9E8 sub_main_004AF9E8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6A8C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN12Unk_main_Buf6WriteFEPKv(...);
extern "C" int sub_main_002192C4(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D6A8C *);
extern "C" void sub_main_004AF9E8(Unk_main_vtable_005D6A8C *param_1,Unk_main_vtable_005D66D0 *param_2, Unk_main_vtable_005D66D0 *param_3,int param_4)
{
  Unk_main_vtable_005D6A8C *param_1_c = param_1;
  void *pvVar1;
  void *pvVar2;
  int iStack_18;
  
  iStack_18 = param_4;
  sub_main_002192C4(param_2,param_1_c);
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,param_1_c->unk_4 + 0x28,4);
  iStack_18 = (int)(param_1_c->m_34 - (int)param_1_c->m_30) >> 2;
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,&iStack_18,4);
  pvVar2 = (void *)param_1_c->m_34;
  for (pvVar1 = param_1_c->m_30; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + 4)) {
    _ZN12Unk_main_Buf5WriteEPKvj(param_2,pvVar1,4);
  }
  _ZN12Unk_main_Buf6WriteFEPKv(param_2,param_1_c->unk_38 + 4);
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,param_1_c->unk_38 + 8,4);
  iStack_18 = param_1_c->m_48 - (int)param_1_c->m_44;
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,&iStack_18,4);
  pvVar2 = (void *)param_1_c->m_48;
  for (pvVar1 = param_1_c->m_44; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + 1)) {
    _ZN12Unk_main_Buf5WriteEPKvj(param_2,pvVar1,1);
  }
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,param_1_c->unk_4C + 4,4);
  iStack_18 = param_1_c->m_58 - (int)param_1_c->m_54;
  _ZN12Unk_main_Buf5WriteEPKvj(param_2,&iStack_18,4);
  pvVar2 = (void *)param_1_c->m_58;
  for (pvVar1 = param_1_c->m_54; pvVar1 != pvVar2; pvVar1 = (void *)((int)pvVar1 + 1)) {
    _ZN12Unk_main_Buf5WriteEPKvj(param_2,pvVar1,1);
  }
  return;
}

