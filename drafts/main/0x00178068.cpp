//! 0x00178068 sub_main_00178068
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_0017E2A4(int param_1,int *param_2);
extern "C" void sub_main_00178068(Unk_main_vtable_005DF63C *param_1)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  u16 iVar2;
  
  pUVar1 = *(Unk_main_vtable_005DEBD8 **)&param_1->m_14;
  if (pUVar1 != (Unk_main_vtable_005DEBD8 *)0x0) {
    if (param_1->m_8 != 0) {
      if (param_1->unk_16[2] == 0) {
        param_1->m_8 = 0;
        param_1->m_c = 0;
      }
      else {
        armintr_svc32();
        if ((int)pUVar1 < 0) {
          sub_main_0016037C(pUVar1);
        }
        sub_main_0017E2A4(0x695d60,(int *)param_1);
      }
    }
    iVar2 = (int)(((u32)iVar2 & ~(0xFFFFU << 0)) | (((u32)(param_1->m_14) & 0xFFFFU) << 0));
    iVar2 = (int)(((u32)iVar2 & ~(0xFFU << 16)) | (((u32)(param_1->unk_16[0]) & 0xFFU) << 16));
    iVar2 = (int)(((u32)iVar2 & ~(0xFFU << 24)) | (((u32)(param_1->unk_16[1]) & 0xFFU) << 24));
    if (iVar2 != 0) {
      armintr_svc35();
      param_1->m_14 = 0;
      param_1->unk_16[0] = 0;
      param_1->unk_16[1] = 0;
    }
  }
  return;
}

