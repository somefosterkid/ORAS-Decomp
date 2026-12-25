//! 0x00448CEC sub_main_00448CEC
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E0554.h"
#include "main/Unk_sub_0012C934_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" uint sub_main_0012C934(...);
extern "C" int sub_main_0012D3D8(Unk_main_vtable_005DF63C *, int param_2);
extern "C" void sub_main_0012D638(Unk_main_vtable_005DF63C *);
extern "C" void sub_main_00160294(byte *);
extern "C" undefined4 sub_main_00448CEC(Unk_main_vtable_005E0554 *param_1)
{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = &param_1->m_2c;
  sub_main_00160294(pbVar2);
  if (param_1->m_c == 2) {
    sub_main_0012D3D8((Unk_main_vtable_005DF63C *)param_1,1);
  }
  else if (param_1->m_c == 3) {
    sub_main_0012D3D8((Unk_main_vtable_005DF63C *)param_1,0);
  }
  else {
    sub_main_0012D638((Unk_main_vtable_005DF63C *)param_1);
    if (param_1->m_d != 0) goto LAB_00448b88;
    uVar1 = sub_main_0012C934((Unk_sub_0012C934_Arg0 *)param_1->m_48);
    param_1->m_d = (byte)uVar1;
  }
  if (param_1->m_d == 0) {
    if (param_1->m_f == 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(pbVar2);
      return 0;
    }
    if (param_1->m_e == 0) {
      _ZN2nn3nex14RecursiveMutex6UnlockEv(pbVar2);
      return 1;
    }
  }
LAB_00448b88:
  _ZN2nn3nex14RecursiveMutex6UnlockEv(pbVar2);
  return 2;
}

