//! 0x002596B8 sub_main_002596B8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_001F0914(...);
extern "C" void sub_main_00258F78(...);
extern "C" void sub_main_002597D4(...);
extern int data_002597CC;
extern int data_0061259C;
extern "C" void sub_main_002596B8(Unk_main_vtable_005D66D0 *param_1)
{
  bool bVar1;
  int iVar2;
  void **ppvVar3;
  Unk_main_vtable_005D66D0 *pUStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((int)param_1->m_7c < 0) {
    iVar2 = (**(code **)(*(int *)param_1->m_78 + 0x2c))((int *)param_1->m_78);
    if ((iVar2 != 0) &&
       (pUStack_2c = param_1,
       (**(code **)(*(int *)param_1->m_78 + 0x70))
                 (&uStack_28,param_1->m_78,sub_main_001F0914,&pUStack_2c,data_0061259C),
       -1 < (int)uStack_28)) {
      ppvVar3 = &param_1->m_4;
      do {
        bVar1 = (bool)((void)(ppvVar3), 1);
      } while (!bVar1);
      *ppvVar3 = (void *)((int)*ppvVar3 + 1);
      sub_main_00133948((byte *)param_1,2);
    }
    sub_main_00178848(&uStack_28);
    param_1->m_40 = uStack_28;
    param_1->m_44 = uStack_24;
    param_1->m_50 = (float)sub_main_002597D4;
    param_1->m_54 = 0.0;
    param_1->m_58 = (uint)&data_002597CC;
    return;
  }
  sub_main_00178848(&uStack_28);
  param_1->m_40 = uStack_28;
  param_1->m_44 = uStack_24;
  param_1->m_50 = (float)sub_main_00258F78;
  param_1->m_54 = 0.0;
  param_1->m_58 = (uint)&data_002597CC;
  return;
}

