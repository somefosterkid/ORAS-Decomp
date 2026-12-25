//! 0x00190FA4 sub_main_00190FA4
#include "types.h"
#include "Unk_DList.h"
#include "main/Unk_main_flow_00188090_A0.h"
extern "C" int sub_0017A868(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A828(int *param_1,int *param_2);
extern "C" void sub_main_00190FA4(Unk_main_flow_00188090_A0 *param_1,u8 *param_2)
{
  void *ppvVar1;
  void *ppvVar2;
  
  sub_main_0017A828((int *)((Unk_DList *)&param_1->m_10),(int *)((Unk_DNode *)(param_2 + 0x58)));
  ppvVar2 = &param_1->m_8;
  if (ppvVar2 != param_1->m_8) {
    do {
      ppvVar1 = ppvVar2[1];
      if ((int)ppvVar1[-6] <= *(int *)(param_2 + 0x40)) break;
      ppvVar2 = ppvVar1;
    } while (ppvVar1 != param_1->m_8);
  }
  sub_0017A868((Unk_DList *)&param_1->m_4,(int)ppvVar2,(int *)(param_2 + 0x58));
  return;
}

