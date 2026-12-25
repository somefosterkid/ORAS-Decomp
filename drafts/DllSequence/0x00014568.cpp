//! DllSequence:0x00014568 sub_DllSequence_00014568
#include "types.h"
#include "DllSequence/Unk_DllSequence_this_0000A0B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSequence_00000CF0(int);
extern "C" int sub_DllSequence_00000CF8(int);
extern "C" void sub_DllSequence_0000A0B0(Unk_DllSequence_this_0000A0B0 *, int param_2);
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
extern "C" undefined4 * sub_DllSequence_00014568(Unk_DllSequence_this_0000A0B0 *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  param_1->m_0 = 0x19558;
  sub_DllSequence_0000A0B0(param_1,0);
  bVar3 = *(char *)&param_1[0x8c].m_C != '\0';
  piVar1 = (int *)0x0;
  if (bVar3) {
    piVar1 = (int *)(param_1->m_18);
  }
  if (bVar3 && piVar1 != (int *)0x0) {
    ihvc_4(piVar1);
  }
  if ((piVar1 = *(int **)((int)param_1->m_C + 0x13c)) != (int *)0x0) {
    ihvc_4(piVar1);
  }
  _ZdlPv(param_1->m_10);
  if (param_1->m_C != (void *)0x0) {
    iVar2 = sub_DllSequence_00000CF0((int)param_1->m_C + 0x2e0);
    iVar2 = sub_DllSequence_00000CF8(iVar2 + -0x158);
    _ZdlPv(iVar2 + -0x188);
    param_1->m_C = (void *)0x0;
  }
  return &param_1->m_0;
}

